/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x18044C2E4
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800BCB5C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1805A5134 (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x18044BE74 (--1DesktopData@@QEAA@XZ.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
