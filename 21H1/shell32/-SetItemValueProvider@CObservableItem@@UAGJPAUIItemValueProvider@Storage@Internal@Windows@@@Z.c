/*
 * XREFs of ?SetItemValueProvider@CObservableItem@@UAGJPAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __stdcall CObservableItem::SetItemValueProvider(
        CObservableItem *this,
        struct Windows::Internal::Storage::IItemValueProvider *a2)
{
  Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 16, a2);
  return 0;
}
