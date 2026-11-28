/*
 * XREFs of ??_ECToolBand@@MEAAPEAXI@Z @ 0x180564150
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CToolBand@@MEAA@XZ @ 0x1805640DC (--1CToolBand@@MEAA@XZ.c)
 */

CToolBand *__fastcall CToolBand::`vector deleting destructor'(CToolBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
