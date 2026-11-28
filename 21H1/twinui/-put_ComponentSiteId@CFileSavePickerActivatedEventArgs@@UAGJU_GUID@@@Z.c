/*
 * XREFs of ?put_ComponentSiteId@CFileSavePickerActivatedEventArgs@@UAGJU_GUID@@@Z @ 0x100D22B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerActivatedEventArgs::put_ComponentSiteId(
        CFileSavePickerActivatedEventArgs *this,
        struct _GUID a2)
{
  int result; // eax

  result = 0;
  *(struct _GUID *)((char *)this + 28) = a2;
  return result;
}
