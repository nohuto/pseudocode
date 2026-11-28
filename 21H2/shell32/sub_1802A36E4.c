/*
 * XREFs of sub_1802A36E4 @ 0x1802A36E4
 * Callers:
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

__int64 __fastcall sub_1802A36E4(__int64 a1, _DWORD *a2, int a3, ITEMIDLIST *a4, void *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( *(_DWORD *)(a1 + 112)
    && *(_DWORD *)(a1 + 120) == 5
    && (*a2 == 0x20000 || *a2 == 16)
    && ILIsEqual(a4, *(LPCITEMIDLIST *)(a1 + 88)) )
  {
    return 0LL;
  }
  if ( (a2[7] & 0x4000) == 0
    || a3 != *a2
    || (!a4 || !(unsigned int)sub_18004CC38(*(void **)(a1 + 8), a4))
    && (!a5 || !(unsigned int)sub_18004CC38(*(void **)(a1 + 8), a5)) )
  {
    return 1;
  }
  return v5;
}
