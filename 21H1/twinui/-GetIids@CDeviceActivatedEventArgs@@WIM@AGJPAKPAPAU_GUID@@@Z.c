/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@WIM@AGJPAKPAPAU_GUID@@@Z @ 0x10157490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CDeviceActivatedEventArgs::GetIids((CDeviceActivatedEventArgs *)(a1 - 140), a2, a3);
}
