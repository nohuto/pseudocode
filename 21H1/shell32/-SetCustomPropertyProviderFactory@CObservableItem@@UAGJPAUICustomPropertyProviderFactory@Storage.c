/*
 * XREFs of ?SetCustomPropertyProviderFactory@CObservableItem@@UAGJPAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 */

int __stdcall CObservableItem::SetCustomPropertyProviderFactory(
        void **this,
        struct Windows::Internal::Storage::ICustomPropertyProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 19, a2);
  return 0;
}
