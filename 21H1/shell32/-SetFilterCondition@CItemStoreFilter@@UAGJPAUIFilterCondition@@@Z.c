/*
 * XREFs of ?SetFilterCondition@CItemStoreFilter@@UAGJPAUIFilterCondition@@@Z @ 0x698F7360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemStoreFilter::SetFilterCondition(CItemStoreFilter *this, IUnknown *punk)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  IUnknown_Set((IUnknown **)this + 10, punk);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0;
}
