/*
 * XREFs of ?FreeImageForItem@CThumbnailLookupTable@@QAEXKH@Z @ 0x698CD5DD
 * Callers:
 *     ?_ReleaseItems@CItemThumbnail@@AAEXXZ @ 0x698CD59B (-_ReleaseItems@CItemThumbnail@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z @ 0x698CD2EF (-_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CThumbnailLookupTable::FreeImageForItem(CThumbnailLookupTable *this, unsigned int a2, int a3)
{
  int v4; // esi
  int *v5; // edi
  int v6; // edi
  struct _tltnode *ItemPtr; // eax

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v4 = 0;
  v5 = *(int **)(*((_DWORD *)this + 3) + 8);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    do
    {
      ItemPtr = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), v4);
      if ( (*((_BYTE *)ItemPtr + 4) & 1) != 0 )
        CThumbnailLookupTable::_FreeNode(this, v4, ItemPtr);
      ++v4;
    }
    while ( v4 < v6 );
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
}
