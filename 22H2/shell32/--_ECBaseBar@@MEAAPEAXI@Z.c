/*
 * XREFs of ??_ECBaseBar@@MEAAPEAXI@Z @ 0x180565050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBaseBar@@MEAA@XZ @ 0x180564FD8 (--1CBaseBar@@MEAA@XZ.c)
 */

CBaseBar *__fastcall CBaseBar::`vector deleting destructor'(CBaseBar *this, char a2)
{
  CBaseBar::~CBaseBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
