/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 4),
           a2,
           a3);
}
