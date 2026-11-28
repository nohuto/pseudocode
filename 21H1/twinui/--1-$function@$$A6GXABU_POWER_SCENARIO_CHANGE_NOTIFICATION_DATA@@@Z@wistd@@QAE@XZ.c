/*
 * XREFs of ??1?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@XZ @ 0x101B49D6
 * Callers:
 *     ??1?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UAE@XZ @ 0x101B4A23 (--1-$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UAE@XZ.c)
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 *     ??$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAEJABQAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@ABQAUIModalExperienceEventArgs@3456@@Z @ 0x102C8A37 (--$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIM.c)
 *     ??1AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UAE@XZ @ 0x102CAC3A (--1AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::~function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>(
        _DWORD *this)
{
  int v1; // edi
  int result; // eax

  v1 = this[16];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v1 + 12))(this[16]);
  return result;
}
