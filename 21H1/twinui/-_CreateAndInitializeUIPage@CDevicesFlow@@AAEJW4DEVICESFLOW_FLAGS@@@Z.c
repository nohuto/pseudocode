/*
 * XREFs of ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4
 * Callers:
 *     ?CreateUIPageForConfiguration@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036ED50 (-CreateUIPageForConfiguration@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UAGJH@Z @ 0x1036EF80 (-InvokeFlowFromApplication@CDevicesFlow@@UAGJH@Z.c)
 *     ?StartFlow@CDevicesFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1036F4A0 (-StartFlow@CDevicesFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z @ 0x1036F502 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 */

int __thiscall CDevicesFlow::_CreateAndInitializeUIPage(int this, int a2)
{
  int result; // eax
  int v4; // esi
  HWND v5; // [esp-10h] [ebp-1Ch]
  bool v6; // [esp+Bh] [ebp-1h] BYREF

  if ( a2 != 8 || (result = CDevicesFlow::_CreateAndInitializeProjectPage((CDevicesFlow *)this, &v6), result >= 0) && v6 )
  {
    v4 = *(_DWORD *)(this + 56);
    v5 = *(HWND *)(this + 148);
    *(_DWORD *)(this + 56) = a2;
    result = CFlowBase::_BaseStartFlowHelper(
               (CFlowBase *)(this + 16),
               *(struct IImmersiveMonitor **)(this + 180),
               v5,
               this,
               &stru_10090354);
    *(_DWORD *)(this + 56) = v4;
  }
  return result;
}
