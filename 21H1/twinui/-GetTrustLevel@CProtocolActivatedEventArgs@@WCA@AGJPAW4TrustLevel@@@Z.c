/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WCA@AGJPAW4TrustLevel@@@Z @ 0x10154E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProtocolActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 32),
           a2);
}
