/*
 * XREFs of sub_1804BF140 @ 0x1804BF140
 * Callers:
 *     sub_1804BE004 @ 0x1804BE004 (sub_1804BE004.c)
 *     sub_1804BF214 @ 0x1804BF214 (sub_1804BF214.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BF140(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
