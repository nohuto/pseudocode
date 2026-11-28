/*
 * XREFs of ?SetTextFilterCondition@CItemStoreFilter@@UAGJPAUIFilterCondition@@@Z @ 0x69C00710
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AAEJXZ @ 0x69C00979 (-_ExpandTextCondition@CItemStoreFilter@@AAEJXZ.c)
 */

int __stdcall CItemStoreFilter::SetTextFilterCondition(CItemStoreFilter *this, IUnknown *punk)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  IUnknown_Set((IUnknown **)this + 6, punk);
  CItemStoreFilter::_ExpandTextCondition(this);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0;
}
