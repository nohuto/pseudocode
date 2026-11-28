/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WJM@AGJPAW4TrustLevel@@@Z @ 0x10155CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 156),
           a2);
}
