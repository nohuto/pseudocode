/*
 * XREFs of ?AddRef@CContactManagerBroker@@UAGKXZ @ 0x10214320
 * Callers:
 *     ?AddRef@CContactManagerBroker@@W3AGKXZ @ 0x10158A50 (-AddRef@CContactManagerBroker@@W3AGKXZ.c)
 *     ?AddRef@CContactManagerBroker@@W7AGKXZ @ 0x10158A60 (-AddRef@CContactManagerBroker@@W7AGKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@AGKXZ @ 0x10158A70 (-AddRef@CContactManagerBroker@@WBA@AGKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WM@AGKXZ @ 0x10158A80 (-AddRef@CContactManagerBroker@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CContactManagerBroker::AddRef(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
