/*
 * XREFs of sub_1800B4290 @ 0x1800B4290
 * Callers:
 *     sub_1800B4778 @ 0x1800B4778 (sub_1800B4778.c)
 *     sub_1805021F0 @ 0x1805021F0 (sub_1805021F0.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 * Callees:
 *     sub_1800B4A68 @ 0x1800B4A68 (sub_1800B4A68.c)
 */

__int64 __fastcall sub_1800B4290(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_BYTE *)(a1 + 608) )
  {
    if ( *(_BYTE *)(a1 + 609) )
    {
      result = 0LL;
LABEL_4:
      *a2 = *(_DWORD *)(a1 + 612);
      *a3 = *(_DWORD *)(a1 + 616);
      return result;
    }
    result = sub_1800B4A68();
    if ( (int)result >= 0 )
      goto LABEL_4;
  }
  return result;
}
