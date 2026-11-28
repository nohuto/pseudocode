/*
 * XREFs of ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJPAW4TrustLevel@@@Z @ 0x10159160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetTrustLevel(
        int a1,
        enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 24),
           a2);
}
