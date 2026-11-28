/*
 * XREFs of IsLUAEnabled @ 0x18023BDE8
 * Callers:
 *     RunFileDlg @ 0x1800E77B0 (RunFileDlg.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804EB504 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 IsLUAEnabled()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v0 = CheckElevationEnabled(&v3);
  v1 = v3;
  if ( v0 )
    return 1;
  return v1;
}
