/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180223034
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x180152B50 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x180223B00 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180222FA8 (--1CFilterControl@@EEAA@XZ.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
