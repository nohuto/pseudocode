/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WKA@AGJPAW4TrustLevel@@@Z @ 0x10155CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 160),
           a2);
}
