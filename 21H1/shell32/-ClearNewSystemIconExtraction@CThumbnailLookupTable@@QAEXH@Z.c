/*
 * XREFs of ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QAEXH@Z @ 0x698CD477
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z @ 0x698CD2EF (-_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CThumbnailLookupTable::ClearNewSystemIconExtraction(CThumbnailLookupTable *this, int i)
{
  _DWORD *ItemPtr; // eax
  _DWORD *v4; // edi
  int v5; // edx

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), i);
  v4 = ItemPtr;
  if ( ItemPtr )
  {
    v5 = ItemPtr[11];
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), ItemPtr[11]);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4[11] + 8))(*(_DWORD *)(*(_DWORD *)v4[11] + 8), v4[11]);
      v4[11] = 0;
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
}
