/*
 * XREFs of sub_18020628C @ 0x18020628C
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 *     sub_1801352A4 @ 0x1801352A4 (sub_1801352A4.c)
 *     sub_1801372D8 @ 0x1801372D8 (sub_1801372D8.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_18014B0BC @ 0x18014B0BC (sub_18014B0BC.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18020628C(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 8;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
