/*
 * XREFs of ?SetPropertyFilter@CItemStoreFilter@@UAGJABU_tagpropertykey@@PAUIFilterCondition@@@Z @ 0x69C006D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemStoreFilter::SetPropertyFilter(
        CItemStoreFilter *this,
        const struct _tagpropertykey *a2,
        IUnknown *punk)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  qmemcpy((char *)this + 44, a2, 0x14u);
  IUnknown_Set((IUnknown **)this + 16, punk);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0;
}
