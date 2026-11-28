/*
 * XREFs of ??_E_RefCounter@details@Concurrency@@UEAAPEAXI@Z @ 0x18013DA30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_RefCounter *__fastcall Concurrency::details::_RefCounter::`vector deleting destructor'(
        Concurrency::details::_RefCounter *this,
        char a2)
{
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
