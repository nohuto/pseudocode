/*
 * XREFs of ?GetItemArray@CItemStore@@UAGJPAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2ABU_GUID@@PAPAX@Z @ 0x69B96280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29 (-_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z.c)
 *     _EnsureRealizedBatch@16 @ 0x69B97F5E (_EnsureRealizedBatch@16.c)
 */

int __stdcall CItemStore::GetItemArray(int a1, int a2, int a3, int a4, int a5, void *a6, _DWORD *a7)
{
  int v7; // edi
  void *v8; // edi
  int ItemArrayFromItemStore; // eax
  const struct _GUID *v11; // [esp+10h] [ebp-20h]
  const struct _GUID *v12; // [esp+14h] [ebp-1Ch]
  void *v13; // [esp+24h] [ebp-Ch] BYREF
  void *v14; // [esp+28h] [ebp-8h] BYREF

  v14 = a6;
  *a7 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 12))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 12),
    *(_DWORD *)(a1 + 24));
  v7 = CItemStore::_CreateItemKeyArray(a1, a4, a5, &v13);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 16))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 16),
    *(_DWORD *)(a1 + 24));
  if ( v7 >= 0 )
  {
    v8 = v14;
    if ( IsEqualGUID(v11, v12) )
    {
      if ( !a2 )
      {
        v7 = -2147024809;
LABEL_10:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        return v7;
      }
      if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             0,
             &_GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
             &v14) >= 0 )
      {
        EnsureRealizedBatch(v14, (int)v13, 0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      ItemArrayFromItemStore = CreateItemArrayFromItemStore(a3, a2, a1, v13, v8, a7);
    }
    else
    {
      ItemArrayFromItemStore = (**(int (__thiscall ***)(_DWORD, void *, void *, _DWORD *))v13)(
                                 **(_DWORD **)v13,
                                 v13,
                                 v8,
                                 a7);
    }
    v7 = ItemArrayFromItemStore;
    goto LABEL_10;
  }
  return v7;
}
