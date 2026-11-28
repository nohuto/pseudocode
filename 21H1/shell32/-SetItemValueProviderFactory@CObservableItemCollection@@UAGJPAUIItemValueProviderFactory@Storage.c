/*
 * XREFs of ?SetItemValueProviderFactory@CObservableItemCollection@@UAGJPAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 */

int __stdcall CObservableItemCollection::SetItemValueProviderFactory(
        void **this,
        struct Windows::Internal::Storage::IItemValueProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 23, a2);
  return 0;
}
