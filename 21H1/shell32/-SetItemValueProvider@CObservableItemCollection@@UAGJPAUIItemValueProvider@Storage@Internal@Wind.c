/*
 * XREFs of ?SetItemValueProvider@CObservableItemCollection@@UAGJPAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCBFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __stdcall CObservableItemCollection::SetItemValueProvider(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::IItemValueProvider *a2)
{
  Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 22, a2);
  return 0;
}
