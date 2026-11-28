/*
 * XREFs of sub_180401570 @ 0x180401570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EB5D0 @ 0x1801EB5D0 (sub_1801EB5D0.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 *     sub_180248750 @ 0x180248750 (sub_180248750.c)
 *     sub_1802489F0 @ 0x1802489F0 (sub_1802489F0.c)
 */

__int64 __fastcall sub_180401570(__int64 a1, __int64 *a2)
{
  signed __int64 v2; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // r8
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rbx

  v2 = *(_QWORD *)(a1 + 128);
  *a2 = 0LL;
  if ( v2 >= 0 )
  {
    v6 = sub_1802489F0(a1 - 16);
    v7 = (_DWORD *)v6;
    if ( !v6 )
      return 2147942414LL;
    *(_DWORD *)(v6 + 16) = v2;
    v9 = (v6 >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
      {
        *a2 = (__int64)v7;
        return 0LL;
      }
      if ( v11 < 0 )
        break;
      v7[4] = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v11);
    }
    sub_180248750(v7, 1);
    v5 = 2 * v12;
    sub_1801EB5D0(v5);
  }
  else
  {
    v5 = 2 * v2;
    sub_1801EDEA4(v5);
  }
  *a2 = v5;
  return 0LL;
}
