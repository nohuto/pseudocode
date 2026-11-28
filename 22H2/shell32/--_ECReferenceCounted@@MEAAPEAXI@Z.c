/*
 * XREFs of ??_ECReferenceCounted@@MEAAPEAXI@Z @ 0x180371340
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CReferenceCounted *__fastcall CReferenceCounted::`vector deleting destructor'(CReferenceCounted *this, char a2)
{
  *(_QWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
