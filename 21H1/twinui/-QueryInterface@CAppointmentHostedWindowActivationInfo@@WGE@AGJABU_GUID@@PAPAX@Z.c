/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGE@AGJABU_GUID@@PAPAX@Z @ 0x101568A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 100),
           a2,
           a3);
}
