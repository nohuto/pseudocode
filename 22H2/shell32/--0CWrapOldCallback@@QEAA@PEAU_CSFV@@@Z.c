/*
 * XREFs of ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x1802C6664
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x1802C6CC0 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800DBC08 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CWrapOldCallback *__fastcall CWrapOldCallback::CWrapOldCallback(CWrapOldCallback *this, struct _CSFV *a2)
{
  IShellFolder *pshf; // rcx

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2->pidl, a2->lEvents);
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  pshf = a2->pshf;
  *((_QWORD *)this + 12) = pshf;
  ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->AddRef)(pshf);
  *((_QWORD *)this + 11) = a2->psvOuter;
  *((_DWORD *)this + 26) = a2->fvm;
  *((_QWORD *)this + 10) = a2->pfnCallback;
  return this;
}
