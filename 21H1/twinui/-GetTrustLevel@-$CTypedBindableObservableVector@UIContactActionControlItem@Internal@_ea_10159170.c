/*
 * XREFs of ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBM@AGJPAW4TrustLevel@@@Z @ 0x10159170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetTrustLevel(
        int a1,
        enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 28),
           a2);
}
