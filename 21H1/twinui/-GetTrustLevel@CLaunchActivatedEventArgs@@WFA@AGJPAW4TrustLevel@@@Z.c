/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WFA@AGJPAW4TrustLevel@@@Z @ 0x10155C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 80),
           a2);
}
