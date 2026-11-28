/*
 * XREFs of ?StartFlow@CDevicesFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1036F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ @ 0x1036FAD3 (-_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ.c)
 */

int __thiscall CDevicesFlow::StartFlow(CDevicesFlow *ecx0, CDevicesFlow *this, struct IImmersiveMonitor *a3, HWND hwnd)
{
  int result; // eax
  HWND Ancestor; // eax

  result = CDevicesFlow::_InitializeDevicesFlow(ecx0);
  *((_BYTE *)this + 177) = result >= 0;
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (int *)this + 45,
      (int)a3);
    *((_DWORD *)this + 37) = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    *((_DWORD *)this + 38) = Ancestor;
    if ( !Ancestor )
      *((_DWORD *)this + 38) = *((_DWORD *)this + 37);
    return CDevicesFlow::_CreateAndInitializeUIPage(this, *((_DWORD *)this + 14));
  }
  return result;
}
