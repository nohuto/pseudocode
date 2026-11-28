/*
 * XREFs of ?Release@CContactManagerBroker@@UEAAKXZ @ 0x1801CD3E0
 * Callers:
 *     ?Release@CContactManagerBroker@@W7EAAKXZ @ 0x1800EC870 (-Release@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WBA@EAAKXZ @ 0x1800EC880 (-Release@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WBI@EAAKXZ @ 0x1800EC890 (-Release@CContactManagerBroker@@WBI@EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WCA@EAAKXZ @ 0x1800EC8A0 (-Release@CContactManagerBroker@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
