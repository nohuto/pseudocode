/*
 * XREFs of ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x1015A070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::QueryInterface(
           a1 - 24,
           a2,
           a3);
}
