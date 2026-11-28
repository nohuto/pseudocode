/*
 * XREFs of ??1CListViewHost@@EEAA@XZ @ 0x18044BCBC
 * Callers:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18044C1A0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800360E0 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x18044C028 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804C3888 (--1CLegacyViewState@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::~CListViewHost(CListViewHost *this)
{
  unsigned int v2; // edx
  CSelectionManager *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 131);
  v3 = (CSelectionManager *)*((_QWORD *)this + 112);
  *((_QWORD *)this + 112) = 0LL;
  if ( v3 )
    CSelectionManager::Release(v3, v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  SafeRelease<IShellItemArray>((__int64 *)this + 106);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 107);
  SafeRelease<IShellItemArray>((__int64 *)this + 134);
  CoTaskMemFree(*((LPVOID *)this + 135));
  v4 = *((_QWORD *)this + 114);
  *((_QWORD *)this + 114) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 110));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)this + 101);
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 216));
  CLegacyViewState::~CLegacyViewState((CListViewHost *)((char *)this + 192));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
