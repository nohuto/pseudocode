/*
 * XREFs of ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChanged.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1025CD09 (-BoostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35 (-BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4 (-ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AAEXW4ShowOptions@1@@Z @ 0x1025E1A5 (-StashPendingShow@CSingleViewShellExperience@@AAEXW4ShowOptions@1@@Z.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 */

int __thiscall CSingleViewShellExperience::ShowViewAsync(CSingleViewShellExperience *this, int a2)
{
  int result; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-14h] BYREF
  char v9[9]; // [esp+17h] [ebp-Dh] BYREF
  int v10; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  result = CSingleViewShellExperience::WaitForWindowReadyForPresentation(a2);
  if ( result >= 0 )
  {
    CSingleViewShellExperience::BoostDiskIo(this);
    CSingleViewShellExperience::BoostPriority((int)this, 1);
    CSingleViewShellExperience::StashPendingShow(this, a2);
    v8 = 0;
    v10 = 0;
    v9[0] = 1;
    if ( Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           (_DWORD *)this + 3,
           &v8) >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v8 + 36))(
                     *(_DWORD *)(*(_DWORD *)v8 + 36),
                     v8,
                     v9);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v4,
          v5,
          v6,
          v7);
    }
    if ( v9[0] )
    {
      CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
      CSingleViewShellExperience::ShowView((int)this, a2);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    return 0;
  }
  return result;
}
