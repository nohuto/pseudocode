/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x10156870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 28),
           a2,
           a3);
}
