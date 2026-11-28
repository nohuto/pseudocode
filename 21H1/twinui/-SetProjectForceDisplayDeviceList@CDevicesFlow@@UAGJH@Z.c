/*
 * XREFs of ?SetProjectForceDisplayDeviceList@CDevicesFlow@@UAGJH@Z @ 0x1036F460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDevicesFlow::SetProjectForceDisplayDeviceList(CDevicesFlow *this, int a2)
{
  *((_DWORD *)this + 14) = a2 != 0;
  return 0;
}
