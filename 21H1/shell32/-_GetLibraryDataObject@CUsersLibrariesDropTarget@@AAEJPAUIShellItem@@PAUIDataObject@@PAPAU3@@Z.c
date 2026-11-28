/*
 * XREFs of ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AAEJPAUIShellItem@@PAUIDataObject@@PAPAU3@@Z @ 0x69AEF3C2
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060 (-DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUsersLibrariesDropTarget::_GetLibraryDataObject(
        CUsersLibrariesDropTarget *this,
        struct IShellItem *a2,
        struct IDataObject *a3,
        struct IDataObject **a4)
{
  int v4; // ecx
  int Related; // edi
  void *v7; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))a2->lpVtbl->GetAttributes)(
          a2->lpVtbl->GetAttributes,
          a2,
          0x400000,
          v9) )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IDataObject *, GUID *, struct IDataObject **))a3->QueryInterface)(
             a3->QueryInterface,
             a3,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             a4);
  Related = GetRelatedItem<IIdentityName>(a2, 0, v4, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v7 + 12))(
                *(_DWORD *)(*(_DWORD *)v7 + 12),
                v7,
                0,
                &BHID_DataObject,
                &_GUID_0000010e_0000_0000_c000_000000000046,
                &v8);
    if ( Related >= 0 )
    {
      Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IDataObject **))v8)(
                  **(_DWORD **)v8,
                  v8,
                  &_GUID_0000010e_0000_0000_c000_000000000046,
                  a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return Related;
}
