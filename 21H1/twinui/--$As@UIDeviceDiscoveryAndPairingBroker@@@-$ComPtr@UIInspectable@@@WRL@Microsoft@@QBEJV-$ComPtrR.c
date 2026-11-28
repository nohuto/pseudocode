/*
 * XREFs of ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAA5
 * Callers:
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028132D (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z @ 0x1036FDF7 (-LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_4464535b_1ed3_4261_9144_05f40e526c0c,
           a2);
}
