/*
 * XREFs of ?Release@CObservableObjectFactory@@UAGKXZ @ 0x69BCB630
 * Callers:
 *     ?Release@CObservableObjectFactory@@W3AGKXZ @ 0x699B0D00 (-Release@CObservableObjectFactory@@W3AGKXZ.c)
 *     ?Release@CObservableObjectFactory@@W7AGKXZ @ 0x699B0D10 (-Release@CObservableObjectFactory@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CObservableObjectFactory::Release(int this)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(this);
}
