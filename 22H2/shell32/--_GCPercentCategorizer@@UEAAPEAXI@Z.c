/*
 * XREFs of ??_GCPercentCategorizer@@UEAAPEAXI@Z @ 0x18025F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x18025F108 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CPercentCategorizer *__fastcall CPercentCategorizer::`scalar deleting destructor'(
        CPercentCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBaseCategorizer::~CBaseCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
