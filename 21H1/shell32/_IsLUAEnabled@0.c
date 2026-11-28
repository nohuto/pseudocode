/*
 * XREFs of _IsLUAEnabled@0 @ 0x69A659FD
 * Callers:
 *     _RunFileDlg@24 @ 0x69AA5450 (_RunFileDlg@24.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsLUAEnabled()
{
  int v1; // [esp+0h] [ebp-8h] BYREF

  v1 = 0;
  if ( CheckElevationEnabled(&v1) )
    return 1;
  else
    return v1;
}
