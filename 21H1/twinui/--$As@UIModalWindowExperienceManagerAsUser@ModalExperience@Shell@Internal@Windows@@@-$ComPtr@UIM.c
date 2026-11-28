/*
 * XREFs of ??$As@UIModalWindowExperienceManagerAsUser@ModalExperience@Shell@Internal@Windows@@@?$ComPtr@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIModalWindowExperienceManagerAsUser@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103AEA03
 * Callers:
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager>::As<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManagerAsUser>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_50c6090b_023e_4fde_b226_57c3e26d2881,
           a2);
}
