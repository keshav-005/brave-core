// Copyright (c) 2026 The Brave Authors. All rights reserved.
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this file,
// You can obtain one at https://mozilla.org/MPL/2.0/.

#include "brave/browser/ui/views/side_panel/brave_side_panel_resize_area.h"

#include "base/i18n/rtl.h"
#include "chrome/browser/ui/views/side_panel/side_panel.h"
#include "ui/base/metadata/metadata_impl_macros.h"

namespace views {

BraveSidePanelResizeArea::~BraveSidePanelResizeArea() = default;

void BraveSidePanelResizeArea::Layout(PassKey) {
  gfx::Rect local_bounds = parent()->GetLocalBounds();
  gfx::Rect contents_bounds = parent()->GetContentsBounds();

  // If both are different, it means the parent has a border.
  // In this case, we rely on upstream's behavior.
  // Upstream puts resize area in gaps between contents and panel.
  if (local_bounds != contents_bounds) {
    LayoutSuperclass<SidePanelResizeArea>(this);
    return;
  }

  // Otherwise, we put resize area on the edge of the panel.
  constexpr int kResizeAreaWidth = 5;
  gfx::Rect resize_bounds;
  if ((side_panel_->IsRightAligned() && !base::i18n::IsRTL()) ||
      (!side_panel_->IsRightAligned() && base::i18n::IsRTL())) {
    resize_bounds = gfx::Rect(local_bounds.x(), local_bounds.y(),
                              kResizeAreaWidth, local_bounds.height());
  } else {
    resize_bounds =
        gfx::Rect(local_bounds.right() - kResizeAreaWidth, local_bounds.y(),
                  kResizeAreaWidth, local_bounds.height());
  }

  SetBoundsRect(resize_bounds);
}

BEGIN_METADATA(BraveSidePanelResizeArea)
END_METADATA

}  // namespace views
