/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E3C20
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800488A0 (SHCreateShellFolderView.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_CreateEx @ 0x180253858 (CDefFolderMenu_CreateEx.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E2F28 (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rax
  CResultsFolderViewCB *v10; // rax
  IContextMenuCB *v11; // rdi
  CResultsFolderViewCB *v12; // rcx
  __int64 v13; // rax
  IContextMenuCB *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-39h]
  int v20; // [rsp+38h] [rbp-31h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IShellView *ppsv; // [rsp+70h] [rbp+7h] BYREF
  CResultsFolderViewCB *v23; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v9 )
  {
    v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v13 )
    {
      v14 = (IContextMenuCB *)operator new(0x20uLL);
      v11 = v14;
      v23 = (CResultsFolderViewCB *)v14;
      if ( v14 )
      {
        v14[2].lpVtbl = 0LL;
        v14->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
        v14[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
        LODWORD(v14[3].lpVtbl) = 1;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v8 = CDefFolderMenu_CreateEx(
               v15,
               a2,
               this & -(__int64)(this != 32),
               v16,
               (IShellFolder *)(this & -(__int64)(this != 32)),
               v11,
               v19,
               v20,
               a4);
LABEL_15:
        ((void (__fastcall *)(IContextMenuCB *))v11->lpVtbl->Release)(v11);
        return (unsigned int)v8;
      }
      return (unsigned int)-2147024882;
    }
    v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
      v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
    if ( !v17 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(this - 8))(
                             *(_QWORD *)(this - 8),
                             a3,
                             a4);
  }
  else
  {
    v8 = -2147467259;
    if ( !*(_QWORD *)(this + 136) )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      v10 = (CResultsFolderViewCB *)operator new(0x58uLL);
      v23 = v10;
      if ( v10 )
        v11 = (IContextMenuCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                  v10,
                                  (struct CResultsFolder *)(this - 32),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
      else
        v11 = 0LL;
      pcsfv.psfvcb = (IShellFolderViewCB *)v11;
      if ( v11 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
        v8 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IShellView *, GUID *, CResultsFolderViewCB **))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v23);
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                   ppsv,
                   a3,
                   a4);
            v12 = v23;
            if ( v8 >= 0 )
              *(_QWORD *)(this + 136) = v23;
            (*(void (__fastcall **)(CResultsFolderViewCB *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_15;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
