/*
 * XREFs of ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ @ 0x1800E9FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 136));
}
