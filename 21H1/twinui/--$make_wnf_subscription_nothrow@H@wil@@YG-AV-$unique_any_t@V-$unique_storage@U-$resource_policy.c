/*
 * XREFs of ??$make_wnf_subscription_nothrow@H@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@K@Z @ 0x100EF095
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@KPAPAU?$wnf_subscription_state@H@01@@Z @ 0x100EF0C0 (--$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABH@Z.c)
 */

_DWORD *__thiscall wil::make_wnf_subscription_nothrow<int>(_DWORD *this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( (int)wil::details::make_wnf_subscription_state<int>(this, &v5) < 0 )
    *this = 0;
  else
    *this = v5;
  return this;
}
