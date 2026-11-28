/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UAGKXZ @ 0x69BC82C0
 * Callers:
 *     ?AddRef@CObservableObjectFactory@@W3AGKXZ @ 0x699B0310 (-AddRef@CObservableObjectFactory@@W3AGKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@W7AGKXZ @ 0x699B0320 (-AddRef@CObservableObjectFactory@@W7AGKXZ.c)
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCObservableObjectFactory@@@Z @ 0x69BC670B (--$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCObservabl.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CObservableObjectFactory::AddRef(int this)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
