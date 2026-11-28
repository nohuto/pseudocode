/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WM@AGJPAW4TrustLevel@@@Z @ 0x10155CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactPostActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 12),
           a2);
}
