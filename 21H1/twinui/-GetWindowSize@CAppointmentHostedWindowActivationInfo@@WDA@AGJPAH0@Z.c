/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAH0@Z @ 0x10156780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::GetWindowSize(int a1, int *a2, int *a3)
{
  return CAppointmentHostedWindowActivationInfo::GetWindowSize(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 48),
           a2,
           a3);
}
