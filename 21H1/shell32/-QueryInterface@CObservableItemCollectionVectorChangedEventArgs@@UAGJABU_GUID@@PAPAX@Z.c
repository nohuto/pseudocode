/*
 * XREFs of ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCB280
 * Callers:
 *     ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0910 (-QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x69BC5723 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEv.c)
 */

int __stdcall CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
        CObservableItemCollectionVectorChangedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>>(
           this,
           (int)a2,
           a3);
}
