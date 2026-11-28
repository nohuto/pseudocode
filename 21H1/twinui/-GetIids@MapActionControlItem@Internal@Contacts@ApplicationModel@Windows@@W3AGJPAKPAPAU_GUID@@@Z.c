/*
 * XREFs of ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAKPAPAU_GUID@@@Z @ 0x101597B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::GetIids(
           a1 - 4,
           a2,
           a3);
}
