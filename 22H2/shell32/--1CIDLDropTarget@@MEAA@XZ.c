/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x18047AD64
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1802D229C (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802EC174 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1803405A8 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     _CLibraryDropTarget::CLibraryDropTarget_::_1_::dtor$0 @ 0x18051D7C9 (_CLibraryDropTarget--CLibraryDropTarget_--_1_--dtor$0.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18051D7DC (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
}
