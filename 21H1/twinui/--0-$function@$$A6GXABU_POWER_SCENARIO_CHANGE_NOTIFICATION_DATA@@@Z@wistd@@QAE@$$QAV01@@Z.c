/*
 * XREFs of ??0?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x101B482E
 * Callers:
 *     ??0AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAE@PAV12@PAVEventTargetArray@Details@WRL@Microsoft@@$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@2@@Z @ 0x10142CE8 (--0AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x101B45B2 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_W.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>(
        _DWORD *this,
        int a2)
{
  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(**(_DWORD **)(a2 + 64) + 8))(*(_DWORD *)(a2 + 64), this + 2);
    (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12))(*(_DWORD *)(a2 + 64));
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
