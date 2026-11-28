/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x100FFCD1
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010223C (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10116CB2 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z @ 0x10258955 (-Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFacto.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(void *ecx0)
{
  void *HostExperiencePriorityManipulator; // esi
  int v4; // edx
  ExperienceManagerUtils *v5; // [esp+0h] [ebp-20h]
  char *v6; // [esp+4h] [ebp-1Ch]
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  HostExperiencePriorityManipulator = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *, GUID *, int *))(*(_DWORD *)ecx0 + 12))(
                                                *(_DWORD *)(*(_DWORD *)ecx0 + 12),
                                                ecx0,
                                                &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                                &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                                v8);
  if ( (int)HostExperiencePriorityManipulator < 0 )
  {
    v4 = 261;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      HostExperiencePriorityManipulator,
      (unsigned int)v5,
      v6,
      (int)v7);
    goto LABEL_4;
  }
  HostExperiencePriorityManipulator = (void *)ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                                v5,
                                                (struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)v6,
                                                v7);
  if ( (int)HostExperiencePriorityManipulator < 0 )
  {
    v4 = 262;
    goto LABEL_7;
  }
  HostExperiencePriorityManipulator = 0;
LABEL_4:
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return HostExperiencePriorityManipulator;
}
