/*
 * XREFs of ??_ECCIDLabel@@UEAAPEAXI@Z @ 0x1800267F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCIDLabel *__fastcall CCIDLabel::`vector deleting destructor'(CCIDLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
