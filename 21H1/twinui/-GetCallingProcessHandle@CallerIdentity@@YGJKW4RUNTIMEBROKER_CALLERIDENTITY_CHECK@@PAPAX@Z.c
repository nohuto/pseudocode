/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z @ 0x1032BD2A (-GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YGJPAGPAK@Z @ 0x103E2A12 (-GetCallerProcessImageName@CallerIdentity@@YGJPAGPAK@Z.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z @ 0x103E2A9E (-GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x103E2C08 (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2DF4 (-GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E44C4 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z @ 0x103E4901 (-GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YGXXZ @ 0x100A9BBE (-_EnsureRuntimeBrokerPID@CallerIdentity@@YGXXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall CallerIdentity::GetCallingProcessHandle(int a1, int a2, HANDLE *a3)
{
  int v3; // ebx
  void *v4; // eax
  int v5; // esi
  CallerIdentity *v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  void *ppInterface; // [esp+18h] [ebp-4h] BYREF

  v3 = 0;
  ppInterface = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppInterface);
  v4 = (void *)CoGetCallContext(&_GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v5 = (int)v4;
  if ( (int)v4 < 0 )
  {
    if ( v4 != (void *)-2147417833 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        v4,
        (unsigned int)v7,
        v8,
        v9);
      goto LABEL_10;
    }
    *a3 = GetCurrentProcess();
  }
  else
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, HANDLE *))(*(_DWORD *)ppInterface + 12))(
           *(_DWORD *)(*(_DWORD *)ppInterface + 12),
           ppInterface,
           a1,
           a3);
    if ( v5 < 0 )
      goto LABEL_10;
  }
  if ( a2 == 1 )
  {
    CallerIdentity::_EnsureRuntimeBrokerPID(v7);
    if ( GetProcessId(*a3) == CallerIdentity::g_dwRuntimeBrokerProcessId )
    {
      CloseHandle(*a3);
      *a3 = 0;
      v5 = -2147467259;
LABEL_10:
      v3 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&ppInterface);
  return v3;
}
