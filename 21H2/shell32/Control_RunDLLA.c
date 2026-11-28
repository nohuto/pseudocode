/*
 * XREFs of Control_RunDLLA @ 0x1802603A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     Control_RunDLLW @ 0x180260480 (Control_RunDLLW.c)
 */

__int64 __fastcall Control_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  WCHAR pwszDst[520]; // [rsp+20h] [rbp-438h] BYREF

  SHAnsiToUnicode(a3, pwszDst, 520);
  return Control_RunDLLW(a1, a2, pwszDst, a4);
}
