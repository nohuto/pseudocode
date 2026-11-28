/*
 * XREFs of ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x10321CEF
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30 (-ConfigureCrashText@AppCrashUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IApplicationHost>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_c34c8544_811b_440d_b273_263c5d1cb130,
           a2);
}
