/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z @ 0x699513EB
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 *     ?_ShowHideListView@CDefView@@AAEJXZ @ 0x69949984 (-_ShowHideListView@CDefView@@AAEJXZ.c)
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998650A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW.c)
 */

unsigned __int32 __thiscall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  unsigned int v4; // esi
  unsigned __int32 result; // eax

  v3 = a2 ^ *((_DWORD *)this + 104);
  *((_DWORD *)this + 104) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(1, this, this);
  v4 = *((_DWORD *)this + 92);
  CDefView::_SetUpMenus(this, v4);
  result = (v3 >> 7) & 1;
  *((_DWORD *)this + 92) = v4;
  return result;
}
