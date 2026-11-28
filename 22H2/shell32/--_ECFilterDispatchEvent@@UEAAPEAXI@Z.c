/*
 * XREFs of ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x180459100
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180458EA0 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::`vector deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
