/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@UAGJPAH0@Z @ 0x100D1200
 * Callers:
 *     ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAH0@Z @ 0x10156780 (-GetWindowSize@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAH0@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::GetWindowSize(
        CAppointmentHostedWindowActivationInfo *this,
        int *a2,
        int *a3)
{
  *a2 = *((_DWORD *)this + 4);
  *a3 = *((_DWORD *)this + 5);
  return 0;
}
