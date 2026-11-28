/*
 * XREFs of ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UAGJW4CollectionChange@Collections@Foundation@Windows@@IPAPAUIVectorChangedEventArgs@345@@Z @ 0x69BC8BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AAW4CollectionChange@345@AAI@Details@WRL@Microsoft@@YGJPAPAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AAW4CollectionChange@456@AAI@Z @ 0x69BC6515 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@.c)
 */

int __stdcall CObservableObjectFactory::CreateVectorChangedEventArgs(int a1, int a2, int a3, _DWORD *a4)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
           a4,
           &a2,
           &a3);
}
