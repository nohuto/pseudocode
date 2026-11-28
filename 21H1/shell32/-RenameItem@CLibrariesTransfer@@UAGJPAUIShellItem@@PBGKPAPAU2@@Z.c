/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69C408D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReparseItemFromFolderItem@@YGJPAUIShellItem@@0HABU_GUID@@PAPAX@Z @ 0x69C40A20 (-ReparseItemFromFolderItem@@YGJPAUIShellItem@@0HABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CLibrariesTransfer::RenameItem(
        void *ecx0,
        CLibrariesTransfer *this,
        struct IShellItem *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int Related; // edi
  struct IShellItem *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-228h]
  unsigned int v10; // [esp+0h] [ebp-228h]
  const struct _GUID *v11; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-224h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-224h]
  void **v14; // [esp+4h] [ebp-224h]
  void *v15; // [esp+10h] [ebp-218h] BYREF
  void *v16; // [esp+14h] [ebp-214h] BYREF
  void *v17; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  *a6 = 0;
  Related = GetRelatedItem<IIdentityName>(a3, 0, (int)ecx0, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
  if ( Related >= 0 )
  {
    Related = StringCchCopyW(260, (char *)pszPath, a4, v9, v12);
    if ( Related >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      Related = StringCchCatW(260, pszPath, L".library-ms", v10, v13);
      if ( Related >= 0 )
      {
        Related = (*(int (__thiscall **)(_DWORD, _DWORD, void *, WCHAR *, unsigned int, void **))(**((_DWORD **)this + 2)
                                                                                                + 40))(
                    *(_DWORD *)(**((_DWORD **)this + 2) + 40),
                    *((_DWORD *)this + 2),
                    v15,
                    pszPath,
                    a5,
                    &v16);
        if ( Related >= 0 )
        {
          Related = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, void **))a3->lpVtbl->GetParent)(
                      a3->lpVtbl->GetParent,
                      a3,
                      &v17);
          if ( Related >= 0 )
          {
            Related = ReparseItemFromFolderItem(v7, v7, (int)a6, v11, v14);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return Related;
}
