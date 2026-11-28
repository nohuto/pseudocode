/*
 * XREFs of ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QAEXXZ @ 0x698CD4CE
 * Callers:
 *     ??1CThumbnailLookupTable@@QAE@XZ @ 0x698CD92D (--1CThumbnailLookupTable@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CThumbnailLookupTable::ClearAllNewSystemIconExtractions(CThumbnailLookupTable *this)
{
  int *v2; // ebx
  int v3; // ebx
  int i; // edi
  int v5; // eax
  _DWORD *ItemPtr; // [esp+10h] [ebp-4h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v2 = *(int **)(*((_DWORD *)this + 3) + 8);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), i);
    v5 = ItemPtr[11];
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)ItemPtr[11] + 8))(
        *(_DWORD *)(*(_DWORD *)ItemPtr[11] + 8),
        ItemPtr[11]);
      ItemPtr[11] = 0;
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
}
