/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UAGKXZ @ 0x101C4BC0
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W3AGKXZ @ 0x10156EE0 (-Release@CAppointmentHostedWindowActivationInfo@@W3AGKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7AGKXZ @ 0x10156EF0 (-Release@CAppointmentHostedWindowActivationInfo@@W7AGKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBM@AGKXZ @ 0x10156F00 (-Release@CAppointmentHostedWindowActivationInfo@@WBM@AGKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDE@AGKXZ @ 0x10156F10 (-Release@CAppointmentHostedWindowActivationInfo@@WDE@AGKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGA@AGKXZ @ 0x10156F20 (-Release@CAppointmentHostedWindowActivationInfo@@WGA@AGKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGE@AGKXZ @ 0x10156F30 (-Release@CAppointmentHostedWindowActivationInfo@@WGE@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CAppointmentHostedWindowActivationInfo::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}
