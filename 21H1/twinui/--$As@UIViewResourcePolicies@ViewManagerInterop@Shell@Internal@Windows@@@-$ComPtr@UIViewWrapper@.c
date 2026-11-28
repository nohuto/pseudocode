/*
 * XREFs of ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E
 * Callers:
 *     ?OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x100D6C10 (-OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6E28 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6EA5 (-SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?UnboostPriority@CHostExperienceManager@@UAGJXZ @ 0x100D6F70 (-UnboostPriority@CHostExperienceManager@@UAGJXZ.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ @ 0x100D7054 (-BoostPriorityHelper@CHostExperienceManager@@AAEJXZ.c)
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ @ 0x100E4AE9 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101BB59A (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJIPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB731 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJIPAUIViewWrapper@ViewMana.c)
 *     ?_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F19C4 (-_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@W.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ @ 0x102F4DB7 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_35f1648c_265f_402c_b575_c9a325451df5,
           a2);
}
