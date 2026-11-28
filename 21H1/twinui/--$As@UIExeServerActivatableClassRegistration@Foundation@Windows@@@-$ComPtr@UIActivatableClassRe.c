/*
 * XREFs of ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103D3193
 * Callers:
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YGJPAUHSTRING__@@00PAPAU2@1@Z @ 0x103D32F7 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YGJPAUHSTRING__@@00PAPAU2@1@Z.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_9308c3c5_c2ac_49d1_a024_660a2bb5d5ac,
           a2);
}
