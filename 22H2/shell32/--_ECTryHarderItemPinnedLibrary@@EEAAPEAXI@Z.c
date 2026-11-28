/*
 * XREFs of ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x180267BB8
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z @ 0x1801533D0 (--_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x180267A18 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemPinnedLibrary *__fastcall CTryHarderItemPinnedLibrary::`vector deleting destructor'(
        CTryHarderItemPinnedLibrary *this,
        char a2)
{
  *(_QWORD *)this = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 9);
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
