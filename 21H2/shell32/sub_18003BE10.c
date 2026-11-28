/*
 * XREFs of sub_18003BE10 @ 0x18003BE10
 * Callers:
 *     sub_18003BD14 @ 0x18003BD14 (sub_18003BD14.c)
 *     sub_180215494 @ 0x180215494 (sub_180215494.c)
 *     sub_18037BECC @ 0x18037BECC (sub_18037BECC.c)
 *     sub_1803BD658 @ 0x1803BD658 (sub_1803BD658.c)
 *     sub_180480AE8 @ 0x180480AE8 (sub_180480AE8.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003BE10(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]

  v16 = a8;
  v14 = a7;
  v12 = a6;
  v10 = a5;
  v17 = 4LL;
  v15 = 4LL;
  v13 = 4LL;
  v11 = 8LL;
  return sub_180082D9C(a1, a2, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
