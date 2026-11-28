/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ @ 0x180050868
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x180050820 (-Release@CFSDropTarget@@UEAAKXZ.c)
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1804551D0 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E90DC (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((char *)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
