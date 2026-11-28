/*
 * XREFs of ??_EIBDATA@@UEAAPEAXI@Z @ 0x18055EE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IBDATA *__fastcall IBDATA::`vector deleting destructor'(IBDATA *this, char a2)
{
  *(_QWORD *)this = &IBDATA::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
