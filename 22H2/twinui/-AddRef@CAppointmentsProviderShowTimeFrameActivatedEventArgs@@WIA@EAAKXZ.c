/*
 * XREFs of ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WIA@EAAKXZ @ 0x1800E7E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 128));
}
