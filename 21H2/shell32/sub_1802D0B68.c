/*
 * XREFs of sub_1802D0B68 @ 0x1802D0B68
 * Callers:
 *     sub_1802D12F4 @ 0x1802D12F4 (sub_1802D12F4.c)
 *     sub_18057AEE8 @ 0x18057AEE8 (sub_18057AEE8.c)
 * Callees:
 *     sub_1801DA540 @ 0x1801DA540 (sub_1801DA540.c)
 */

__int64 __fastcall sub_1802D0B68(_WORD *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  int v5; // edx
  unsigned __int64 v6; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v6 = a4 >> 1;
    if ( v6 <= 0x7FFFFFFE )
    {
      return (unsigned int)sub_1801DA540(a1, v4, a3, a3, v6);
    }
    else
    {
      v5 = -2147024809;
      *a1 = 0;
    }
  }
  return (unsigned int)v5;
}
