/*
 * XREFs of ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800E7534
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E6020 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009BDAC (-IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18029A64C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18029BD8C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall ConvertTopViewIDList(LPCITEMIDLIST pidl, const unsigned __int16 *a2, LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  int TopView; // eax
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  ppunk = 0LL;
  v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &ppunk);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v6 >= 0 )
  {
LABEL_12:
    if ( ((int (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].QueryInterface)(ppunk, v13) < 0 )
    {
      if ( a2 )
        TopView = LoadTopView((struct ITopViewAwareItem *)ppunk, a2, (struct TOPVIEWKEY *)v13);
      else
        TopView = -2147467259;
      if ( TopView >= 0
        || (v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].AddRef)(ppunk, v13), v6 >= 0) )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, IUnknown **))ppunk->lpVtbl[1].Release)(ppunk, v13, &punk);
        if ( v6 >= 0 )
        {
          v6 = SHGetIDListFromObject(punk, a3);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
    else
    {
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    goto LABEL_6;
  }
  if ( !IsIDListUnderHomeGroup((const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
  {
LABEL_5:
    if ( v6 < 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  v6 = ConvertIDListEnumMode(FEM_VIEWRESULT, pidl, (LPITEMIDLIST *)&pv);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v6 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, void **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             &ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v6 >= 0 )
    {
      IUnknown_Set(&ppunk, (IUnknown *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_5;
    }
  }
LABEL_6:
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
