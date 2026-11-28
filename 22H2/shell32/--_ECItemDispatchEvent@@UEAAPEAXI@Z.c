/*
 * XREFs of ??_ECItemDispatchEvent@@UEAAPEAXI@Z @ 0x180459140
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180458EE8 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::`vector deleting destructor'(CItemDispatchEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
