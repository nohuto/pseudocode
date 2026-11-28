/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGA@AGJABU_GUID@@PAPAX@Z @ 0x10156890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 96),
           a2,
           a3);
}
