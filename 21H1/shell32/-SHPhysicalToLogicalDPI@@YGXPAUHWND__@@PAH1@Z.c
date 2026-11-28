/*
 * XREFs of ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF
 * Callers:
 *     ?OnPropertyChanged@CProperTreeModuleInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9940 (-OnPropertyChanged@CProperTreeModuleInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z @ 0x698E1590 (-GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x698E1607 (-GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?OnHosted@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@@Z @ 0x698F8A00 (-OnHosted@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z @ 0x698F9D7A (-_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z @ 0x69A3F452 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05F03 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x69D05F69 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __userpurge SHPhysicalToLogicalDPI(int *a1@<edx>, HWND a2, int *a3, int *a4)
{
  int *v5; // [esp+0h] [ebp-Ch]
  HWND__ v6; // [esp+4h] [ebp-8h] BYREF
  int nDenominator; // [esp+8h] [ebp-4h]

  SHComputeDPI(&v6, v5, (int *)v6.unused);
  if ( a1 )
    *a1 = MulDiv(*a1, 96, nDenominator);
  if ( a2 )
    *(_DWORD *)a2 = MulDiv(*(_DWORD *)a2, 96, v6.unused);
}
