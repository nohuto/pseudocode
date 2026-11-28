/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x1803FE140
 * Callers:
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x180159260 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@WBA@EAAKXZ @ 0x180159270 (-AddRef@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
