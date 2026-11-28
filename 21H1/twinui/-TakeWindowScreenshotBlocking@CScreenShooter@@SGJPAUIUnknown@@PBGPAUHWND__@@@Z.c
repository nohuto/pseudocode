/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78
 * Callers:
 *     _lambda_546230d8fdfae18b3b67c862076ec917_::operator() @ 0x10148634 (_lambda_546230d8fdfae18b3b67c862076ec917_--operator().c)
 * Callees:
 *     ?_IsCapturable@CScreenShooter@@CG_NPAUHWND__@@PAUIUnknown@@@Z @ 0x103FBED5 (-_IsCapturable@CScreenShooter@@CG_NPAUHWND__@@PAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CGJXZ @ 0x103FC346 (-_ShowProtectedContentMessage@CScreenShooter@@CGJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6 (-_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z.c)
 */

int __stdcall CScreenShooter::TakeWindowScreenshotBlocking(struct IUnknown *a1, const unsigned __int16 *a2, HWND a3)
{
  int v3; // edi
  HWND v5; // [esp+0h] [ebp-14h]
  HWND v6; // [esp+0h] [ebp-14h]
  HBITMAP v7; // [esp+0h] [ebp-14h]
  struct IUnknown *v8; // [esp+4h] [ebp-10h]
  HBITMAP *v9; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]

  v3 = 0;
  if ( !a1 )
    GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0) )
  {
    if ( CScreenShooter::_IsCapturable(v5, v8) )
    {
      v3 = CScreenShooter::_TakeScreenshot(v6, v9);
      if ( v3 >= 0 )
        return CScreenShooter::_SaveToFile(v7, v10);
    }
    else
    {
      return CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v3;
}
