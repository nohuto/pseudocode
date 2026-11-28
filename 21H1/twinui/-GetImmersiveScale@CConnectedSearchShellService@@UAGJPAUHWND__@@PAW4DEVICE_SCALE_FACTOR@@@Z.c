/*
 * XREFs of ?GetImmersiveScale@CConnectedSearchShellService@@UAGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x101F83C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConnectedSearchShellService::GetImmersiveScale(
        CConnectedSearchShellService *this,
        HWND a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  int v3; // ecx

  v3 = 0;
  *a3 = SCALE_100_PERCENT;
  if ( a2 && *((_DWORD *)this + 75) )
    return GetScaleFactorForWindow(a2, a3);
  return v3;
}
