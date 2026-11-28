/*
 * XREFs of ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6
 * Callers:
 *     ?TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FBA3E (-TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@App.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78 (-TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z @ 0x103FB9A4 (-Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z.c)
 *     ?_Grab@CScreenShooter@@CGJPBUCRect@Geometry@@PAPAUHBITMAP__@@@Z @ 0x103FBD5B (-_Grab@CScreenShooter@@CGJPBUCRect@Geometry@@PAPAUHBITMAP__@@@Z.c)
 */

int __fastcall CScreenShooter::_TakeScreenshot(HWND a1, _DWORD *a2)
{
  HBITMAP v3; // esi
  signed int v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  HBITMAP v9; // [esp+10h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  *a2 = 0;
  memset(&Rect, 0, sizeof(Rect));
  if ( a1 == GetDesktopWindow() )
  {
    Rect.left = GetSystemMetrics(76);
    Rect.top = GetSystemMetrics(77);
    Rect.right = Rect.left + GetSystemMetrics(78);
    Rect.bottom = Rect.top + GetSystemMetrics(79);
LABEL_3:
    v9 = 0;
    v5 = CScreenShooter::_Grab(&Rect.left, &v9);
    if ( v5 < 0 )
      v3 = v9;
    else
      *a2 = v9;
    CScreenshotVisualization::Show();
    if ( v3 )
      DeleteObject(v3);
    return v5;
  }
  if ( GetWindowRect(a1, &Rect) )
    goto LABEL_3;
  LastError = GetLastError();
  v5 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v5 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    return -2147467259;
  return v5;
}
