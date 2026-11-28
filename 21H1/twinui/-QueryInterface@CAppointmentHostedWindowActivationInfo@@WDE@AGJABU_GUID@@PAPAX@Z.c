/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x10156880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 52),
           a2,
           a3);
}
