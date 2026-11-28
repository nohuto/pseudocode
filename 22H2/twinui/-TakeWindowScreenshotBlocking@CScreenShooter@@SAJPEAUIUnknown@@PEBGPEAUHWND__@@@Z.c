/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804343D4
 * Callers:
 *     _lambda_137ceb9a9c433b83d95ccab040e1946f_::operator() @ 0x18034F54C (_lambda_137ceb9a9c433b83d95ccab040e1946f_--operator().c)
 * Callees:
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18043487C (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x180434BD8 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x180434E00 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180435148 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshotBlocking(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        HWND hWnd)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rbx
  int v7; // eax
  HGDIOBJ v8; // rbx
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = hWnd;
  if ( !hWnd )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(DesktopWindow, a1) )
    {
      ho = 0LL;
      v7 = CScreenShooter::_TakeScreenshot(DesktopWindow, (HBITMAP *)&ho);
      v8 = ho;
      v3 = v7;
      if ( v7 >= 0 )
        v3 = CScreenShooter::_SaveToFile((HBITMAP)ho, a2);
      if ( v8 )
        DeleteObject(v8);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v3;
}
