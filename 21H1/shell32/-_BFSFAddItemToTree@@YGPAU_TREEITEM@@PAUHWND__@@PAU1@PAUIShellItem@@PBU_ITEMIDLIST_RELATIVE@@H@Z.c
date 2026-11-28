/*
 * XREFs of ?_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x69ABC472
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

struct _TREEITEM *__userpurge _BFSFAddItemToTree@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct _TREEITEM *a4,
        struct IShellItem *a5,
        const struct _ITEMIDLIST_RELATIVE *a6,
        int a7)
{
  int v7; // edi
  HRESULT v9; // eax
  int v10; // ebx
  WPARAM v12; // [esp-8h] [ebp-74h]
  size_t v13; // [esp-4h] [ebp-70h]
  int v14; // [esp+0h] [ebp-6Ch]
  LPARAM v15; // [esp+0h] [ebp-6Ch]
  struct IShellItem **v16; // [esp+4h] [ebp-68h]
  _DWORD v18[17]; // [esp+14h] [ebp-58h] BYREF
  void *ppv; // [esp+58h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+5Ch] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+60h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+64h] [ebp-8h] BYREF

  LODWORD(v13) = 68;
  pidl = (LPCITEMIDLIST)a4;
  v7 = 0;
  memset(v18, 0, v13);
  v18[8] = -1;
  v18[9] = -1;
  v18[6] = -1;
  v18[2] = 103;
  v18[0] = a1;
  v18[1] = -65535;
  v18[10] = a5;
  if ( a3 )
  {
    ppv = a3;
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
    ppidl = 0;
  }
  else
  {
    v9 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ppidl = 0;
    if ( v9 < 0 )
      return (struct _TREEITEM *)v7;
  }
  v10 = ConvertItemEnumMode((IUnknown *)ppv, 1, FEM_NAVIGATION, (struct IShellItem *)&punk, v14, v16);
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      v10 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, LPCITEMIDLIST *))punk->QueryInterface)(
              punk->QueryInterface,
              punk,
              &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &pidl);
      if ( v10 >= 0 )
      {
        v10 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, _DWORD, _DWORD, LPITEMIDLIST *))(*(_DWORD *)&pidl->mkid.cb
                                                                                           + 16))(
                *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 16),
                pidl,
                0,
                0,
                &ppidl);
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
          pidl);
      }
    }
    else
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( v10 >= 0 )
  {
    v18[11] = ppidl;
    HIDWORD(v12) = v18;
    LODWORD(v12) = 0;
    v7 = SendMessageW(a2, 0x1132u, v12, v15);
    if ( !v7 )
      CoTaskMemFree(ppidl);
  }
  return (struct _TREEITEM *)v7;
}
