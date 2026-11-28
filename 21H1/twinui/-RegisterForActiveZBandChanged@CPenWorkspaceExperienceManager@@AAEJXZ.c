/*
 * XREFs of ?RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025391A
 * Callers:
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253350 (-OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::RegisterForActiveZBandChanged(CPenWorkspaceExperienceManager *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, GUID *, GUID *, int *); // edi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  int v10[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  if ( !*((_DWORD *)this + 100) )
  {
    v10[0] = 0;
    v10[3] = 0;
    v2 = *((_DWORD *)this + 99);
    v3 = *(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v2 + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    v4 = (void *)v3(
                   v3,
                   v2,
                   &IID_IActiveZBandNotificationForMonitorService,
                   &_GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
                   v10);
    if ( (int)v4 < 0 )
    {
      v5 = 837;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v10);
      return v4;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v10[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v10[0] + 12),
                   v10[0],
                   (char *)this + 24,
                   (char *)this + 400);
    if ( (int)v4 < 0 )
    {
      v5 = 838;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v10);
  }
  return 0;
}
