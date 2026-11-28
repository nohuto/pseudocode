/*
 * XREFs of ?OnWindowHosted@CAppointmentHostedWindowActivationInfo@@WDA@AGJXZ @ 0x10156790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CAppointmentHostedWindowActivationInfo::OnWindowHosted(int a1)
{
  return StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject((LPVOID)(a1 - 48));
}
