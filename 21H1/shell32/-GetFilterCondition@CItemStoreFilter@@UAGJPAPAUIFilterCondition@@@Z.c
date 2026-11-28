/*
 * XREFs of ?GetFilterCondition@CItemStoreFilter@@UAGJPAPAUIFilterCondition@@@Z @ 0x69966040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemStoreFilter::GetFilterCondition(CItemStoreFilter *this, IUnknown **ppunk)
{
  *ppunk = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  IUnknown_Set(ppunk, *((IUnknown **)this + 10));
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return *ppunk != 0 ? 0 : -2147467262;
}
