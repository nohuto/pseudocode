/*
 * XREFs of ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QAEHPAK@Z @ 0x698CD8C2
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA (-_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetNextImageListIndexForItem(CThumbnailLookupTable *this, unsigned int *a2)
{
  int NextImageListIndex; // ebx
  unsigned int *v4; // esi
  struct _tltnode *v6; // [esp+10h] [ebp-4h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(this, &v6);
  if ( NextImageListIndex != -1 )
  {
    v4 = (unsigned int *)v6;
    ++*(_DWORD *)v6;
    *a2 = *v4;
    v4[1] = 1;
    v4[2] = -1;
    v4[17] = -1;
    v4[16] = -1;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return NextImageListIndex;
}
