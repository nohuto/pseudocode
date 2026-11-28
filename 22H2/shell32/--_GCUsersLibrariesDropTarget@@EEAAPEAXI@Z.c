/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802EC174
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z @ 0x1801554F0 (--_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x18047AD64 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CUsersLibrariesDropTarget *__fastcall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 11);
  SafeRelease<IShellView>((__int64 *)this + 10);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
