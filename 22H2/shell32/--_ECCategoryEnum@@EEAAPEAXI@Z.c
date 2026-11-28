/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x1802B31E0
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z @ 0x1801548E0 (--_ECCategoryEnum@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x1802B3C80 (-Release@CCategoryEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802B3038 (--1CCategoryEnum@@EEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
