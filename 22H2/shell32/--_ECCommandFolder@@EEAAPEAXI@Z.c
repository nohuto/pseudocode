/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800E92AC
 * Callers:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800E9210 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x180158DD0 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x180158DE0 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1800E92E8 (--1CCommandFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
