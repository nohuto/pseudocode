/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x180556E30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x180556D8C (--1CMenuDeskBar@@MEAA@XZ.c)
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
