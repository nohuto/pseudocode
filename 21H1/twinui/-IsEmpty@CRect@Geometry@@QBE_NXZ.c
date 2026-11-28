/*
 * XREFs of ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z @ 0x10238E75 (-RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x1038928D (-HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1038C3E8 (-IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C8AB (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PA.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C98E (-RepositionToVerticalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUI.c)
 * Callees:
 *     <none>
 */

bool __thiscall Geometry::CRect::IsEmpty(Geometry::CRect *this)
{
  return *(_DWORD *)this >= *((_DWORD *)this + 2) || *((_DWORD *)this + 1) >= *((_DWORD *)this + 3);
}
