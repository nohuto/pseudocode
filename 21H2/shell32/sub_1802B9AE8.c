/*
 * XREFs of sub_1802B9AE8 @ 0x1802B9AE8
 * Callers:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 * Callees:
 *     sub_18000D100 @ 0x18000D100 (sub_18000D100.c)
 *     sub_18000F600 @ 0x18000F600 (sub_18000F600.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B8BE0 @ 0x1802B8BE0 (sub_1802B8BE0.c)
 */

__int64 __fastcall sub_1802B9AE8(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // xmm1_8
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  v6 = sub_18000F600(a1, a2, (__int64)&v9);
  if ( v6 >= 0 )
    goto LABEL_6;
  v6 = sub_1802B8BE0(a1, (__int64)&v9);
  if ( v6 >= 0 )
  {
    if ( (int)sub_18000D100(a1, a2, (__int64)&v9, 1u) >= 0 )
      v6 = sub_18000F600(a1, a2, (__int64)&v9);
    if ( v6 >= 0 )
    {
LABEL_6:
      v7 = v10;
      *(_OWORD *)a3 = v9;
      *(_QWORD *)(a3 + 16) = v7;
    }
  }
  return (unsigned int)v6;
}
