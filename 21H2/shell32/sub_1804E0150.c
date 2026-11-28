/*
 * XREFs of sub_1804E0150 @ 0x1804E0150
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 * Callees:
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1804E0150(__int64 *lpMem)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  sub_18003D1B4(lpMem);
  v3 = (_DWORD *)sub_180089268(v2, sub_18006A9A0)[1];
  if ( *v3 > 5u )
    sub_180082D9C((__int64)v3, (unsigned __int8 *)dword_180644D2C, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  sub_180042ACC(lpMem + 5);
  sub_18003D200((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
