/*
 * XREFs of ?Release@CContactManagerBroker@@UAGKXZ @ 0x102154A0
 * Callers:
 *     ?Release@CContactManagerBroker@@W3AGKXZ @ 0x10158C50 (-Release@CContactManagerBroker@@W3AGKXZ.c)
 *     ?Release@CContactManagerBroker@@W7AGKXZ @ 0x10158C60 (-Release@CContactManagerBroker@@W7AGKXZ.c)
 *     ?Release@CContactManagerBroker@@WBA@AGKXZ @ 0x10158C70 (-Release@CContactManagerBroker@@WBA@AGKXZ.c)
 *     ?Release@CContactManagerBroker@@WM@AGKXZ @ 0x10158C80 (-Release@CContactManagerBroker@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CContactManagerBroker::Release(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
