/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804790D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800488A0 (SHCreateShellFolderView.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x1802537E8 (CDefFolderMenu_Create2Ex.c)
 *     CreateDisplayNameRemapTransferSource @ 0x1802B6C64 (CreateDisplayNameRemapTransferSource.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180479A68 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CNetFolderViewCB_CreateInstance @ 0x1804CA478 (CNetFolderViewCB_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderUI::CreateViewObject(IContextMenuCB *this, HWND a2, const struct _GUID *a3, void **a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  int DisplayNameRemapTransferSource; // ebx
  int IDList; // ebx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void *ppv; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = -2147467262;
  *a4 = 0LL;
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v9 )
  {
    v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
      v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
    if ( !v15 )
    {
      pv = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &pv;
      pcsfv.pshf = 0LL;
      LOBYTE(pcsfv.psvOuter) = 1;
      IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
      if ( LOBYTE(pcsfv.psvOuter) )
      {
        v16 = **(void ***)&pcsfv.cbSize;
        **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
        if ( v16 )
          CoTaskMemFree(v16);
      }
      if ( IDList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)IDList);
        goto LABEL_10;
      }
      DisplayNameRemapTransferSource = SHCreateItemFromIDList(
                                         (LPCITEMIDLIST)pv,
                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                         &ppv);
      if ( DisplayNameRemapTransferSource >= 0 )
      {
        DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource((struct IShellItem *)ppv, a2, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_24;
    }
    v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
      v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
    if ( !v18 )
      goto LABEL_39;
    v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
      v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
        v20 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
      if ( v20 )
        return v8;
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      CNetFolderViewCB_CreateInstance((struct CNetFolderUI *)this);
      DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, GUID *, IShellFolder **))this->lpVtbl->QueryInterface)(
                                         this,
                                         &GUID_000214e6_0000_0000_c000_000000000046,
                                         &pcsfv.pshf);
      if ( DisplayNameRemapTransferSource >= 0 )
      {
        DisplayNameRemapTransferSource = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      }
      if ( pcsfv.psfvcb )
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    else
    {
LABEL_39:
      DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, const struct _GUID *, void **))this->lpVtbl->QueryInterface)(
                                         this,
                                         a3,
                                         a4);
    }
LABEL_40:
    if ( DisplayNameRemapTransferSource == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)DisplayNameRemapTransferSource;
  }
  DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, GUID *, void **))this->lpVtbl->QueryInterface)(
                                     this,
                                     &GUID_000214e6_0000_0000_c000_000000000046,
                                     &ppv);
  if ( DisplayNameRemapTransferSource < 0 )
    goto LABEL_40;
  pv = 0LL;
  *(_QWORD *)&pcsfv.cbSize = &pv;
  pcsfv.pshf = 0LL;
  LOBYTE(pcsfv.psvOuter) = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
  if ( LOBYTE(pcsfv.psvOuter) )
  {
    v12 = **(void ***)&pcsfv.cbSize;
    **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  if ( IDList >= 0 )
  {
    DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                       (const ITEMIDLIST *)pv,
                                       a2,
                                       0,
                                       0LL,
                                       (IShellFolder *)ppv,
                                       this + 2,
                                       0,
                                       0LL,
                                       a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_24:
    v17 = pv;
    pv = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12D,
    (__int64)"shell\\shell32\\netfldr_ui.cpp",
    (const char *)(unsigned int)IDList);
LABEL_10:
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  return (unsigned int)IDList;
}
