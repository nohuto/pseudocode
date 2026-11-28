/*
 * XREFs of ?get_ComponentSiteId@CFileOpenPickerActivatedEventArgs@@UAGJPAU_GUID@@@Z @ 0x100D2270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerActivatedEventArgs::get_ComponentSiteId(
        CFileOpenPickerActivatedEventArgs *this,
        struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 28);
  return result;
}
