/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x18033B290
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z @ 0x180156180 (--_ECStaticPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18033B1D8 (--1CStaticPropertyControl@@EEAA@XZ.c)
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
