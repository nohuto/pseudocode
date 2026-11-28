/*
 * XREFs of sub_1801EB084 @ 0x1801EB084
 * Callers:
 *     sub_18003D10C @ 0x18003D10C (sub_18003D10C.c)
 *     sub_180078364 @ 0x180078364 (sub_180078364.c)
 *     sub_180085BB0 @ 0x180085BB0 (sub_180085BB0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_18012DCE4 @ 0x18012DCE4 (sub_18012DCE4.c)
 *     sub_18012FA24 @ 0x18012FA24 (sub_18012FA24.c)
 *     sub_1801362F4 @ 0x1801362F4 (sub_1801362F4.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 *     sub_180200064 @ 0x180200064 (sub_180200064.c)
 *     sub_18027DECC @ 0x18027DECC (sub_18027DECC.c)
 *     sub_18028C69C @ 0x18028C69C (sub_18028C69C.c)
 *     sub_1802AF5B8 @ 0x1802AF5B8 (sub_1802AF5B8.c)
 *     sub_180347FA0 @ 0x180347FA0 (sub_180347FA0.c)
 *     sub_180379C28 @ 0x180379C28 (sub_180379C28.c)
 *     sub_1803BC478 @ 0x1803BC478 (sub_1803BC478.c)
 *     sub_18059D274 @ 0x18059D274 (sub_18059D274.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1801EB084(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_180088F14((__int64)a1, 0x400000000000LL) )
      sub_180082D9C(v1, (unsigned __int8 *)dword_18063A1EF, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
