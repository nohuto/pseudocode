/*
 * XREFs of ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x18044590C
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x180445848 (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x180445A30 (--_ECManageLibraryLocationBase@@MEAAPEAXI@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x180518744 (--1CLibraryPropHandler@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CManageLibraryLocationBase::~CManageLibraryLocationBase(CManageLibraryLocationBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CManageLibraryLocationBase::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CManageLibraryLocationBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CManageLibraryLocationBase::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CManageLibraryLocationBase::`vftable'{for `CSaveLocationPropertyBag'};
  v2 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellView>((__int64 *)this + 41);
  SafeRelease<IShellView>((__int64 *)this + 46);
  SafeRelease<IShellView>((__int64 *)this + 47);
}
