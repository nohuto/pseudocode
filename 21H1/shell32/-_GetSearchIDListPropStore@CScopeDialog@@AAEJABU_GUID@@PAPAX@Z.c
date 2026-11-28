/*
 * XREFs of ?_GetSearchIDListPropStore@CScopeDialog@@AAEJABU_GUID@@PAPAX@Z @ 0x69A57852
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A (-_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _INamedPropertyStore_SetBool@12 @ 0x69CB991E (_INamedPropertyStore_SetBool@12.c)
 */

HRESULT __thiscall CScopeDialog::_GetSearchIDListPropStore(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  int v3; // ecx
  HRESULT v4; // edi
  int v5; // ecx
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = INamedPropertyStore_SetBool(ppv, (unsigned int)L"ForceHasSubFolder", v3);
    if ( v4 >= 0 )
    {
      v4 = INamedPropertyStore_SetBool(ppv, (unsigned int)L"UseAutoListIcon", v5);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
