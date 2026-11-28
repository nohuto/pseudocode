/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180013F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x180013FAC (--1CAssocHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1A8);
  return this;
}
