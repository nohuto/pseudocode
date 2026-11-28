/*
 * XREFs of ??R?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z @ 0x101B4C3B
 * Callers:
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QAEXPBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x101B44C8 (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QAEXPBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x102481DB (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::operator()(
        _DWORD *this,
        int a2)
{
  int v2; // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 16))(v2, a2);
}
