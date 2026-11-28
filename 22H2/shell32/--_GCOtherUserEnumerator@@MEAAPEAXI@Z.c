/*
 * XREFs of ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x180387E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x180387C58 (--1COtherUserEnumerator@@MEAA@XZ.c)
 */

COtherUserEnumerator *__fastcall COtherUserEnumerator::`scalar deleting destructor'(
        COtherUserEnumerator *this,
        char a2)
{
  COtherUserEnumerator::~COtherUserEnumerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
