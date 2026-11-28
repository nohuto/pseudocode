/*
 * XREFs of ?GetTrustLevel@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFI@AGJPAW4TrustLevel@@@Z @ 0x10155C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 88),
           a2);
}
