/*
 * XREFs of ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WEI@AGJPAW4TrustLevel@@@Z @ 0x10154E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
        int a1,
        enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 72),
           a2);
}
