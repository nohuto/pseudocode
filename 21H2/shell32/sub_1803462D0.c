/*
 * XREFs of sub_1803462D0 @ 0x1803462D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803462D0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  SHCORE_141(a1);
  return sub_180034C18(&v2);
}
