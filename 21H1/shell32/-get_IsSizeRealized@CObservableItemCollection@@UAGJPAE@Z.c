/*
 * XREFs of ?get_IsSizeRealized@CObservableItemCollection@@UAGJPAE@Z @ 0x69BCEBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::get_IsSizeRealized(CObservableItemCollection *this, bool *a2)
{
  *a2 = *((_DWORD *)this + 30) != -2147483638;
  return 0;
}
