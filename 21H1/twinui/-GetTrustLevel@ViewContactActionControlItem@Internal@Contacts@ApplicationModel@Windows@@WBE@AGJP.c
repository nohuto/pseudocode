/*
 * XREFs of ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBE@AGJPAW4TrustLevel@@@Z @ 0x101555B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetTrustLevel(
        int a1,
        enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 20),
           a2);
}
