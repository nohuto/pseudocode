/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800E8830
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800E8AF0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x180153E60 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800E7FBC (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x4C0);
  return this;
}
