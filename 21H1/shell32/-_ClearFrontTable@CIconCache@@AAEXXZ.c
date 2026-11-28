/*
 * XREFs of ?_ClearFrontTable@CIconCache@@AAEXXZ @ 0x69963863
 * Callers:
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CIconCache::_ClearFrontTable(CIconCache *this)
{
  struct _DSA *v1; // eax
  int v2; // esi
  char *ItemPtr; // eax
  int v4; // ecx
  char *v5; // eax

  v1 = (struct _DSA *)*((_DWORD *)this + 1);
  if ( v1 )
    v2 = *(_DWORD *)v1;
  else
    v2 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v1, 0);
  v4 = v2 - 1;
  if ( v2 - 1 >= 0 )
  {
    v5 = ItemPtr + 6;
    do
    {
      *(_DWORD *)(v5 + 2) = -1;
      --v4;
      *(_WORD *)v5 = 0x8000;
      v5 += 16;
    }
    while ( v4 >= 0 );
  }
}
