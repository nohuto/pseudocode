/*
 * XREFs of ?QueryInterface@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10162C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
