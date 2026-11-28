/*
 * XREFs of ??_GCHomeGroupEnumeratorBase@@MEAAPEAXI@Z @ 0x180387D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CHomeGroupEnumeratorBase *__fastcall CHomeGroupEnumeratorBase::`scalar deleting destructor'(
        CHomeGroupEnumeratorBase *this,
        char a2)
{
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
