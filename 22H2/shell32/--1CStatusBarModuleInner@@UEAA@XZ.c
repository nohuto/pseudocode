/*
 * XREFs of ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18043E75C
 * Callers:
 *     ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18043E8F0 (--_ECStatusBarModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18002AF20 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18052FCE8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::~CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  if ( *((_QWORD *)this + 42) )
    DeleteHandle();
  v2 = *((_QWORD *)this + 38);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 37);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 35);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 33);
  if ( *((int *)this + 62) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    *((_DWORD *)this + 62) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
