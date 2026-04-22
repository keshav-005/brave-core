// Copyright (c) 2026 The Brave Authors. All rights reserved.
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this file,
// You can obtain one at https://mozilla.org/MPL/2.0/.

#ifndef BRAVE_BROWSER_UI_VIEWS_SIDE_PANEL_BRAVE_SIDE_PANEL_RESIZE_AREA_H_
#define BRAVE_BROWSER_UI_VIEWS_SIDE_PANEL_BRAVE_SIDE_PANEL_RESIZE_AREA_H_

#include "chrome/browser/ui/views/side_panel/side_panel_resize_area.h"

namespace views {

// Custom SidePanelResizeArea to adjust its position based on the presence
// of panel border.
class BraveSidePanelResizeArea : public SidePanelResizeArea {
  METADATA_HEADER(BraveSidePanelResizeArea, SidePanelResizeArea)

 public:
  using SidePanelResizeArea::SidePanelResizeArea;
  ~BraveSidePanelResizeArea() override;

  // views::SidePanelResizeArea:
  void Layout(PassKey) override;
};

}  // namespace views

#endif  // BRAVE_BROWSER_UI_VIEWS_SIDE_PANEL_BRAVE_SIDE_PANEL_RESIZE_AREA_H_
