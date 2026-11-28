/*
 * XREFs of ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAURect@Foundation@Windows@@@Z @ 0x10157050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::get_SelectionRect(int a1, struct _GUID *a2)
{
  return CCachedFileUpdaterActivatedEventArgs::get_ComponentSiteId(
           (CCachedFileUpdaterActivatedEventArgs *)(a1 - 48),
           a2);
}
