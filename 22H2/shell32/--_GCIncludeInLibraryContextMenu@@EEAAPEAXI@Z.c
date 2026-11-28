/*
 * XREFs of ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x180021C20
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x180021BE0 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CIncludeInLibraryContextMenu *__fastcall CIncludeInLibraryContextMenu::`scalar deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  *(_QWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IShellView>((char *)this + 48);
  SafeRelease<IUpdatableItemSet>((char *)this + 56);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
