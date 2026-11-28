/*
 * XREFs of sub_1800E6D30 @ 0x1800E6D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6D80 @ 0x1800E6D80 (sub_1800E6D80.c)
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 */

__int64 __fastcall sub_1800E6D30(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  result = sub_1800E6E64();
  if ( (int)result >= 0 )
    return sub_1800E6D80(*(_QWORD *)(a1 + 112), a2);
  return result;
}
