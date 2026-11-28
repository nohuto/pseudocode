/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18051D7DC
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z @ 0x18015CF40 (--_ECLibraryDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x18047AD64 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 10);
  SafeRelease<IShellView>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
