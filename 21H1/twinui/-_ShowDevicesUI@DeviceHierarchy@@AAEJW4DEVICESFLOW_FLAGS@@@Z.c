/*
 * XREFs of ?_ShowDevicesUI@DeviceHierarchy@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1040612D
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z @ 0x10406370 (-s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x10402095 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 */

int __thiscall DeviceHierarchy::_ShowDevicesUI(_DWORD *this, int a2)
{
  int v2; // esi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v2 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(this + 70, &v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return v2;
}
