/*
 * XREFs of ?CreateUIPageForConfiguration@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036ED50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 */

int __stdcall CDevicesFlow::CreateUIPageForConfiguration(int a1, int a2)
{
  *(_BYTE *)(a1 + 164) = 0;
  return CDevicesFlow::_CreateAndInitializeUIPage(a1 - 12, a2);
}
