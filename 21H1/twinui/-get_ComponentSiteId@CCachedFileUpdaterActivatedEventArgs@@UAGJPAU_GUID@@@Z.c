/*
 * XREFs of ?get_ComponentSiteId@CCachedFileUpdaterActivatedEventArgs@@UAGJPAU_GUID@@@Z @ 0x100D1270
 * Callers:
 *     ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAURect@Foundation@Windows@@@Z @ 0x10157050 (-get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::get_ComponentSiteId(
        CCachedFileUpdaterActivatedEventArgs *this,
        struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 24);
  return result;
}
