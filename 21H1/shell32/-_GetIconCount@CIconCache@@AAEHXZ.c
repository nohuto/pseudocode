/*
 * XREFs of ?_GetIconCount@CIconCache@@AAEHXZ @ 0x6995BC1C
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3 (-AgeAndPrune@CIconCache@@QAEHXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CIconCache::_GetIconCount(int **this)
{
  CIconCache *v1; // eax
  int v2; // esi
  int *v3; // ebx
  int v4; // ebx
  int i; // edi

  v1 = (CIconCache *)this;
  v2 = 0;
  v3 = this[5];
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    if ( (*(_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)v1 + 5), i) & 3) != 0 )
      ++v2;
    v1 = (CIconCache *)this;
  }
  return v2;
}
