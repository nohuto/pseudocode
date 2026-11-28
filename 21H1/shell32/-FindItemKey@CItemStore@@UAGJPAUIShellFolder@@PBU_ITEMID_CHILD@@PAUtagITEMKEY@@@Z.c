/*
 * XREFs of ?FindItemKey@CItemStore@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUtagITEMKEY@@@Z @ 0x69B95F70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::FindItemKey(
        CItemStore *this,
        struct IShellFolder *a2,
        struct IShellFolder *a3,
        struct tagITEMKEY *a4)
{
  CItemStore *v4; // esi
  int v5; // edi
  int v6; // ebx
  struct _DSA *v7; // eax
  int v8; // ecx
  _DWORD *v9; // ecx
  struct IShellFolder *v10; // eax
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+0h] [ebp-10h]
  int *v13; // [esp+4h] [ebp-Ch]
  CItemStore *ItemPtr; // [esp+Ch] [ebp-4h]

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  v4 = this;
  v5 = -2147467259;
  v6 = 0;
  do
  {
    v7 = (struct _DSA *)*((_DWORD *)v4 + 7);
    if ( v7 )
      v8 = *(_DWORD *)v7;
    else
      v8 = 0;
    if ( v6 >= v8 )
      break;
    ItemPtr = (CItemStore *)g_pfn_DSA_GetItemPtr(v7, v6);
    if ( CItemStore::_IsValid(ItemPtr, ItemPtr) )
    {
      v10 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v9 + 12))(
                                     *(_DWORD *)(*(_DWORD *)*v9 + 12),
                                     *v9);
      v4 = this;
      v5 = SHCompareIDs(0x10000000, a2, a3, v10, 0, v12, v13);
      if ( v5 >= 0 )
      {
        if ( (_WORD)v5 )
        {
          v5 = -2147467259;
        }
        else
        {
          *(_DWORD *)a4 = v6;
          *((_DWORD *)a4 + 1) = *((_DWORD *)ItemPtr + 11);
        }
      }
    }
    ++v6;
  }
  while ( v5 < 0 );
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v4 + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)v4 + 6) + 16),
    *((_DWORD *)v4 + 6));
  return v5;
}
