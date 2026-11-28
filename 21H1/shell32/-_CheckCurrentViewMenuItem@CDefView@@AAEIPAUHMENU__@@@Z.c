/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF
 * Callers:
 *     ?_InitViewMenuViews@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4E163 (-_InitViewMenuViews@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998650A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z @ 0x69A3F452 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z.c)
 */

UINT __thiscall CDefView::_CheckCurrentViewMenuItem(CDefView *this, HMENU hmenu)
{
  HWND v3; // edi
  int *LogicalImageSize; // esi
  unsigned int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // esi
  int v7; // ecx

  v3 = (HWND)((*((_DWORD *)this + 113) >> 28) & 1);
  LogicalImageSize = (int *)IViewSettings_GetLogicalImageSize(*((void **)this + 211));
  ViewMode = IViewSettings_GetViewMode();
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    this,
                                    v3,
                                    LogicalImageSize,
                                    ViewMode,
                                    (unsigned int)LogicalImageSize,
                                    (int)v3);
  CheckMenuRadioItem(hmenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u,
    v7,
    v7);
  return MenuIDFromViewModeAndIconSize;
}
