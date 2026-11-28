/*
 * XREFs of ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z @ 0x69ABC1F6 (-IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x69ABC472 (-_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YGXPAUBFSF@@PAU_TREEITEM@@PAUIShellFolder@@@Z @ 0x69ABC8FC (-_BFSFSort@@YGXPAUBFSF@@PAU_TREEITEM@@PAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YGHPAUIShellItem@@@Z @ 0x69ABE8AA (-_TreatAsFolder@@YGHPAUIShellItem@@@Z.c)
 */

int __fastcall _BFSFHandleItemExpanding(_DWORD *a1, int a2)
{
  int v4; // eax
  ITEMIDLIST *v5; // esi
  unsigned int v7; // edx
  int v8; // eax
  int v9; // eax
  BOOL v10; // eax
  int v11; // eax
  HWND v12; // [esp-10h] [ebp-A8h]
  HWND v13; // [esp-10h] [ebp-A8h]
  WPARAM v14; // [esp-8h] [ebp-A0h]
  WPARAM v15; // [esp-8h] [ebp-A0h]
  _BYTE v16[12]; // [esp-4h] [ebp-9Ch]
  LPARAM v17; // [esp+0h] [ebp-98h]
  LPARAM v18; // [esp+0h] [ebp-98h]
  int v19; // [esp+14h] [ebp-84h]
  int v20; // [esp+18h] [ebp-80h]
  int v21; // [esp+1Ch] [ebp-7Ch]
  int v22; // [esp+20h] [ebp-78h] BYREF
  int v23; // [esp+24h] [ebp-74h]
  int v24; // [esp+28h] [ebp-70h]
  int v25; // [esp+2Ch] [ebp-6Ch]
  int v26; // [esp+40h] [ebp-58h]
  void *v27; // [esp+48h] [ebp-50h] BYREF
  LPCITEMIDLIST pidl; // [esp+4Ch] [ebp-4Ch] BYREF
  void *ppv; // [esp+50h] [ebp-48h] BYREF
  void *ppvItem; // [esp+54h] [ebp-44h] BYREF
  _BYTE v31[16]; // [esp+58h] [ebp-40h] BYREF
  GUID v32; // [esp+68h] [ebp-30h] BYREF
  GUID Buf1; // [esp+78h] [ebp-20h] BYREF
  _BYTE v34[4]; // [esp+88h] [ebp-10h] BYREF
  _BYTE v35[4]; // [esp+8Ch] [ebp-Ch] BYREF
  int v36; // [esp+90h] [ebp-8h] BYREF

  if ( *(_DWORD *)(a2 + 12) != 2 )
    return 0;
  if ( (*(_BYTE *)(a2 + 64) & 0x40) != 0 )
    return 0;
  v23 = *(_DWORD *)(a2 + 60);
  v24 = 64;
  v25 = 64;
  HIDWORD(v14) = &v22;
  LODWORD(v14) = 0;
  v12 = (HWND)a1[9];
  v22 = 8;
  SendMessageW(v12, 0x113Fu, v14, v17);
  if ( !*(_DWORD *)(a2 + 60) )
  {
    v4 = SendMessageW((HWND)a1[9], 0x110Au, 9uLL, *(LPARAM *)&v16[4]);
    *(_DWORD *)(a2 + 60) = v4;
    if ( !v4 )
      return 0;
  }
  v5 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(*(HWND *)&v16[4], *(struct _TREEITEM **)&v16[8]);
  if ( !v5 )
    return 0;
  if ( SHBindToObject(0, v5, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) < 0 )
  {
    CoTaskMemFree(v5);
    return 0;
  }
  v19 = 0;
  if ( (a1[5] & 0x2000) != 0 )
    v7 = 608;
  else
    v7 = (a1[5] & 0x4000 | 0x2000u) >> 8;
  if ( a1[14] )
    v7 |= 0x80u;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int, void **))(*(_DWORD *)ppv + 16))(
         *(_DWORD *)(*(_DWORD *)ppv + 16),
         ppv,
         a1[8],
         v7,
         &v27) )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    CoTaskMemFree(v5);
    return 0;
  }
  while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v27 + 12))(
             *(_DWORD *)(*(_DWORD *)v27 + 12),
             v27,
             1,
             &pidl,
             0) )
  {
    if ( SHCreateItemWithParent(0, (IShellFolder *)ppv, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      goto LABEL_50;
    v20 = 1;
    v21 = -1;
    if ( (a1[5] & 2) != 0 )
    {
      if ( GetItemNamespaceCLSID((_DWORD **)ppvItem, &Buf1) < 0 )
        goto LABEL_40;
      *(_DWORD *)v16 = 16;
      if ( memcmp(&Buf1, &CLSID_NetworkServer, *(size_t *)v16) )
      {
        *(_DWORD *)v16 = 16;
        v8 = memcmp(&Buf1, &CLSID_NetworkDomain, *(size_t *)v16);
        goto LABEL_25;
      }
      goto LABEL_37;
    }
    if ( (a1[5] & 0x1000) != 0 )
    {
      if ( GetItemNamespaceCLSID((_DWORD **)ppvItem, &v32) < 0 )
        goto LABEL_40;
      *(_DWORD *)v16 = 16;
      v8 = memcmp(&v32, &CLSID_NetworkServer, *(size_t *)v16);
LABEL_25:
      if ( v8 )
        goto LABEL_40;
LABEL_36:
      v21 = 0;
      goto LABEL_40;
    }
    if ( (a1[5] & 0x2000) != 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppvItem + 24))(
             *(_DWORD *)(*(_DWORD *)ppvItem + 24),
             ppvItem,
             0x10000000,
             v35) != 1 )
      {
        if ( (int)IUnknown_GetClassID(ppv, v31) >= 0 )
        {
          *(_DWORD *)v16 = 16;
          v20 = memcmp(v31, &CLSID_NetworkServer, *(size_t *)v16) != 0;
        }
        goto LABEL_40;
      }
      v9 = 0;
    }
    else
    {
      if ( !IsFileJunctionOrFolderShortcutItem(*(struct IShellItem **)&v16[4]) )
        goto LABEL_40;
      if ( (a1[5] & 0x10000) == 0 && !_TreatAsFolder(*(struct IShellItem **)&v16[4]) )
      {
        if ( (a1[5] & 0x4000) != 0 )
          goto LABEL_36;
LABEL_37:
        v20 = 0;
        goto LABEL_40;
      }
      v9 = 1;
    }
    v21 = v9;
LABEL_40:
    if ( (a1[5] & 9) != 0
      && (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvItem + 24))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 24),
           ppvItem,
           1342177280,
           &v36) >= 0 )
    {
      v20 = (v36 & 0x50000000) != 0 ? v20 : 0;
    }
    v10 = v21;
    if ( v21 == -1 && (a1[5] & 0x4000) != 0 )
      v10 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppvItem + 24))(
              *(_DWORD *)(*(_DWORD *)ppvItem + 24),
              ppvItem,
              0x20000000,
              v34) == 0;
    if ( v20 )
    {
      if ( _BFSFAddItemToTree(
             (HWND)ppvItem,
             (struct _TREEITEM *)pidl,
             (struct IShellItem *)v10,
             *(const struct _ITEMIDLIST_RELATIVE **)&v16[4],
             *(int *)&v16[8]) )
      {
        ++v19;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
LABEL_50:
    CoTaskMemFree((LPVOID)pidl);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  _BFSFSort((struct BFSF *)ppv, *(struct _TREEITEM **)&v16[4], *(struct IShellFolder **)&v16[8]);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  CoTaskMemFree(v5);
  if ( !v19 )
  {
    v11 = *(_DWORD *)(a2 + 60);
    v26 = 0;
    HIDWORD(v15) = &v22;
    LODWORD(v15) = 0;
    v13 = (HWND)a1[9];
    v22 = 80;
    v23 = v11;
    SendMessageW(v13, 0x113Fu, v15, v18);
  }
  return 1;
}
