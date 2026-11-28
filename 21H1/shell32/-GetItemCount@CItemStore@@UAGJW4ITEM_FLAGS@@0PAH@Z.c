/*
 * XREFs of ?GetItemCount@CItemStore@@UAGJW4ITEM_FLAGS@@0PAH@Z @ 0x69B964C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetItemCount(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edi
  int *v5; // esi
  int v6; // esi
  CItemStore *ItemPtr; // eax
  int v8; // ecx

  v4 = 0;
  *a4 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 12))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 12),
    *(_DWORD *)(a1 + 24));
  v5 = *(int **)(a1 + 28);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    do
    {
      ItemPtr = (CItemStore *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 28), v4);
      if ( CItemStore::_IsValid(ItemPtr, ItemPtr) && (a2 & *(_DWORD *)(v8 + 8)) == a3 )
        ++*a4;
      ++v4;
    }
    while ( v4 < v6 );
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 16))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 16),
    *(_DWORD *)(a1 + 24));
  return 0;
}
