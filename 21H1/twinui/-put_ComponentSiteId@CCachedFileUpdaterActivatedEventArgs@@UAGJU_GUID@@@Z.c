/*
 * XREFs of ?put_ComponentSiteId@CCachedFileUpdaterActivatedEventArgs@@UAGJU_GUID@@@Z @ 0x100D2290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::put_ComponentSiteId(
        CCachedFileUpdaterActivatedEventArgs *this,
        struct _GUID a2)
{
  int result; // eax

  result = 0;
  *(struct _GUID *)((char *)this + 24) = a2;
  return result;
}
