/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180521030
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x180521810 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x18052194C (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180521AB0 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x180512104 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((CLibraryAddLocationTask *)((char *)this + 40));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
