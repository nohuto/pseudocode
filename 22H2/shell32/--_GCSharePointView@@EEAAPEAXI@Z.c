/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18046F304
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x18015B340 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x180470070 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x18046F224 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x778);
  return this;
}
