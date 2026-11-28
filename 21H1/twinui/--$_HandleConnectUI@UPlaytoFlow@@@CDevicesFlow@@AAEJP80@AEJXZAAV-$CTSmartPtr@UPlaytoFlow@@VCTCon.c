/*
 * XREFs of ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036DC99
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036EAC0 (-ConnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PAUHWND__@@PAPAUDeviceFlow@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CDevicesFlow::_HandleConnectUI<PlaytoFlow>(
        char *this,
        int a2,
        char a3,
        int a4,
        int a5,
        _DWORD *a6,
        wil::TraceLoggingProvider *a7,
        int a8)
{
  int v8; // esi
  LPARAM v10; // [esp+0h] [ebp-Ch]

  *a6 = 0;
  v8 = ((int (__thiscall *)(char *))a7)(&this[a8]);
  if ( v8 >= 0 )
  {
    *a6 = *(_DWORD *)a2;
    *(_DWORD *)(*(_DWORD *)a2 + 20) = a5;
    if ( a3 )
      PostMessageW(*(HWND *)(*(_DWORD *)a2 + 20), 0x428u, 0LL, v10);
  }
  return v8;
}
