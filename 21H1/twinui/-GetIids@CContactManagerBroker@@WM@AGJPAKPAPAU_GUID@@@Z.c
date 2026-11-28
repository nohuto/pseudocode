/*
 * XREFs of ?GetIids@CContactManagerBroker@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10158AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactManagerBroker::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::GetIids(
           a1 - 12,
           a2,
           a3);
}
