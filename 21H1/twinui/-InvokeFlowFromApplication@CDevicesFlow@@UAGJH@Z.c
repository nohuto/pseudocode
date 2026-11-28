/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UAGJH@Z @ 0x1036EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ @ 0x1036FAD3 (-_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ.c)
 */

int __thiscall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *ecx0, CDevicesFlow *this, HWND hwnd)
{
  int result; // eax
  HWND Ancestor; // eax

  result = CDevicesFlow::_InitializeDevicesFlow(ecx0);
  *((_BYTE *)this + 173) = result >= 0;
  if ( result >= 0 )
  {
    *((_DWORD *)this + 36) = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    *((_DWORD *)this + 37) = Ancestor;
    if ( !Ancestor )
      *((_DWORD *)this + 37) = *((_DWORD *)this + 36);
    return CDevicesFlow::_CreateAndInitializeUIPage((char *)this - 4, *((_DWORD *)this + 13));
  }
  return result;
}
