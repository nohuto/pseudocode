/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WDE@AGJPAW4TrustLevel@@@Z @ 0x10156750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 52),
           a2);
}
