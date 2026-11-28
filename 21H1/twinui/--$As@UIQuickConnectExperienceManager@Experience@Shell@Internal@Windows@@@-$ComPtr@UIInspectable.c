/*
 * XREFs of ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1021731D
 * Callers:
 *     ?SetData@DesktopContactCardExperienceDelayedDataLoader@@UAGJPAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x10217B90 (-SetData@DesktopContactCardExperienceDelayedDataLoader@@UAGJPAUIContact@Contacts@ApplicationMode.c)
 *     ?ShowContactCard@DesktopContactCardExperience@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10217D40 (-ShowContactCard@DesktopContactCardExperience@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_7fec38c1_a520_4797_848f_66efa8bd3502,
           a2);
}
