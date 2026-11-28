/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z @ 0x180323A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
