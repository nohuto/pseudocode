/*
 * XREFs of sub_18028BA70 @ 0x18028BA70
 * Callers:
 *     sub_18028BAC4 @ 0x18028BAC4 (sub_18028BAC4.c)
 *     sub_1802CE630 @ 0x1802CE630 (sub_1802CE630.c)
 *     SHExecuteErrorMessageBox @ 0x1802CEC40 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028BA70(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, &v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
    return 1;
  return v2;
}
