/*
 * XREFs of ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4030
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4300 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ.c)
 */

int __stdcall CAppointmentHostedWindowActivationInfo::OnCanceled(CAppointmentHostedWindowActivationInfo *this)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)this + 52));
}
