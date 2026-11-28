/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18001A750
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18001A710 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18001A78C (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
