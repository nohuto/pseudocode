/*
 * XREFs of ??_GCLinguisticAlternativeGenerator@@UEAAPEAXI@Z @ 0x180418330
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x180418214 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 */

CLinguisticAlternativeGenerator *__fastcall CLinguisticAlternativeGenerator::`scalar deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
