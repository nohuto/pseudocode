/*
 * XREFs of sub_18053C8F0 @ 0x18053C8F0
 * Callers:
 *     sub_18053CBA8 @ 0x18053CBA8 (sub_18053CBA8.c)
 *     sub_18053CC60 @ 0x18053CC60 (sub_18053CC60.c)
 *     sub_1805494B0 @ 0x1805494B0 (sub_1805494B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18053D960 @ 0x18053D960 (sub_18053D960.c)
 */

__int64 __fastcall sub_18053C8F0(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 4LL;
  v8[7] = 4LL;
  v8[5] = 8LL;
  return sub_18053D960(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
