/*
 * XREFs of ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x1803D863C
 * Callers:
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D89F0 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800DBC08 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelViewCallback *__fastcall CControlPanelViewCallback::CControlPanelViewCallback(
        CControlPanelViewCallback *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[13], 0x2000);
  *(_QWORD *)this = &CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = a2;
  (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)a2[3] + 8LL))(a2[3]);
  return this;
}
