/*
 * XREFs of ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1035DB3B
 * Callers:
 *     ?Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x1035E46B (-Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9,
           a2);
}
