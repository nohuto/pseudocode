/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x180290410
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x180290258 (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
