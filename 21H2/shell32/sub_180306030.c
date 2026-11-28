/*
 * XREFs of sub_180306030 @ 0x180306030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_180306030(__int64 a1, BOOL *a2)
{
  signed int result; // eax
  BOOL pbActive; // [rsp+20h] [rbp-18h] BYREF

  pbActive = 0;
  result = OfflineFilesQueryStatus(&pbActive, 0LL);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  *a2 = pbActive;
  return result;
}
