/*
 * XREFs of ?GetTrustLevel@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFE@AGJPAW4TrustLevel@@@Z @ 0x10155C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 84),
           a2);
}
