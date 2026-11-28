/*
 * XREFs of sub_1802D3400 @ 0x1802D3400
 * Callers:
 *     sub_1802D3B64 @ 0x1802D3B64 (sub_1802D3B64.c)
 *     sub_1802D3C24 @ 0x1802D3C24 (sub_1802D3C24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D3400(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1805DB4D8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
