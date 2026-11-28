/*
 * XREFs of ?AddRef@CHostedFlyoutHandler@@W3AGKXZ @ 0x10154910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedFlyoutHandler::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef(a1 - 4);
}
