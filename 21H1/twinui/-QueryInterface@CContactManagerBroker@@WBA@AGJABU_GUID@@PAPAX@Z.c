/*
 * XREFs of ?QueryInterface@CContactManagerBroker@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10158B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactManagerBroker::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
