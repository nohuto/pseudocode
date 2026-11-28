/*
 * XREFs of ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C9E40
 * Callers:
 *     CNetFolderViewCB_CreateInstance @ 0x1804CA478 (CNetFolderViewCB_CreateInstance.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800DBC08 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CNetFolderViewCB *__fastcall CNetFolderViewCB::CNetFolderViewCB(
        CNetFolderViewCB *this,
        struct CNetFolderUI *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 143391);
  *(_QWORD *)this = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = a2;
  (*(void (__fastcall **)(struct CNetFolderUI *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
