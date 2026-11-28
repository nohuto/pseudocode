/*
 * XREFs of ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UAGJPAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBD10
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 */

int __stdcall CObservableItemCollection::SetCustomPropertyProviderFactory(
        void **this,
        struct Windows::Internal::Storage::ICustomPropertyProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 29, a2);
  return 0;
}
