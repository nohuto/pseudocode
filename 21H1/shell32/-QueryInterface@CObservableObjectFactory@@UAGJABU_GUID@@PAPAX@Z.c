/*
 * XREFs of ?QueryInterface@CObservableObjectFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCB180
 * Callers:
 *     ?QueryInterface@CObservableObjectFactory@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0700 (-QueryInterface@CObservableObjectFactory@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CObservableObjectFactory@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0710 (-QueryInterface@CObservableObjectFactory@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x69BC53B0 (--$AsIID@V-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBas.c)
 */

int __stdcall CObservableObjectFactory::QueryInterface(
        CObservableObjectFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>>(
           this,
           (int)a2,
           a3);
}
