/*
 * XREFs of ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312F8D
 * Callers:
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10313CB5 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031416B (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_4f43b367_57d8_4e5b_94e2_805fee4e1faa,
           a2);
}
