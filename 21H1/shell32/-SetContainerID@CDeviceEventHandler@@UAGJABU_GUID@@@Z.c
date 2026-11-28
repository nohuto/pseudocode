/*
 * XREFs of ?SetContainerID@CDeviceEventHandler@@UAGJABU_GUID@@@Z @ 0x69971050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceEventHandler::SetContainerID(CDeviceEventHandler *this, const struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *(struct _GUID *)((char *)this + 12) = *a2;
  return result;
}
