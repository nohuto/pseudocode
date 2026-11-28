/*
 * XREFs of sub_18047BFB8 @ 0x18047BFB8
 * Callers:
 *     sub_1802D4980 @ 0x1802D4980 (sub_1802D4980.c)
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 */

__int64 __fastcall sub_18047BFB8(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]

  v16 = 0;
  v13 = a5;
  v12 = a4;
  v15 = a8;
  v10 = a2;
  v17 = a9;
  v11 = a3;
  v14 = 0LL;
  return sub_18047C024(a1, &v10);
}
