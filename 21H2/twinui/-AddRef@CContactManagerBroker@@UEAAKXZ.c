/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x1801CBDE0
 * Callers:
 *     ?AddRef@CContactManagerBroker@@W7EAAKXZ @ 0x1800EC670 (-AddRef@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x1800EC680 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBI@EAAKXZ @ 0x1800EC690 (-AddRef@CContactManagerBroker@@WBI@EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WCA@EAAKXZ @ 0x1800EC6A0 (-AddRef@CContactManagerBroker@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
