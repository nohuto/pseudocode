/*
 * XREFs of _SHFusionCreateWindow@44 @ 0x698F0401
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698F02F0 (-CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IAEXXZ @ 0x69ADDFD4 (-CreateToolTipWindow@CInputLimiter@@IAEXXZ.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AAEXH@Z @ 0x69B417F1 (-_ReplaceListViewWithString@CSummaryPage@@AAEXH@Z.c)
 *     _SetDlgItemTextWithToolTip@16 @ 0x69B822BD (_SetDlgItemTextWithToolTip@16.c)
 *     ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F (-_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IAEXPAUHWND__@@@Z @ 0x69CD10C3 (-_CreateSite@CMenuSite@@IAEXPAUHWND__@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z @ 0x69CD4574 (-CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 * Callees:
 *     _DelayLoadCC@0 @ 0x69952966 (_DelayLoadCC@0.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 */

HWND __fastcall SHFusionCreateWindow(
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // esi
  ULONG_PTR v15; // [esp-4h] [ebp-10h]
  ULONG_PTR ulCookie; // [esp+8h] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  if ( !SHActivateContext(&ulCookie) )
    return 0;
  if ( g_hActCtx != (HANDLE)-3 )
    DelayLoadCC();
  Window = CreateWindowExW(
             0,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( (_DWORD)ulCookie )
  {
    LODWORD(v15) = ulCookie;
    DeactivateActCtx(0, v15);
  }
  return Window;
}
