/*
 * XREFs of ?GetIids@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BC9340
 * Callers:
 *     ?GetIids@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@W3AGJPAKPAPAU_GUID@@@Z @ 0x699B0330 (-GetIids@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x69BC5B57 (--$GetImplementedIIDS@V-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Win.c)
 */

int __thiscall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>>(
           (int)this,
           a3,
           a4);
}
