/*
 * XREFs of ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x18025F690
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x18025F354 (--1CWeekCategorizer@@EEAA@XZ.c)
 */

CWeekCategorizer *__fastcall CWeekCategorizer::`vector deleting destructor'(CWeekCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CWeekCategorizer::~CWeekCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
