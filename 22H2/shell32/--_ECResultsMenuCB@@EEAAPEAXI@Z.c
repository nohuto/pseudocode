/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x1803E3398
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x180158710 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x1803E5970 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
