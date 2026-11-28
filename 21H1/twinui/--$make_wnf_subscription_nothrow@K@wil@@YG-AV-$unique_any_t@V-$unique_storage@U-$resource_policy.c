/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@K@Z @ 0x100ECCC1
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ @ 0x103C29A3 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ??$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@KPAPAU?$wnf_subscription_state@K@01@@Z @ 0x100ECCF2 (--$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABK@Z.c)
 */

int *__thiscall wil::make_wnf_subscription_nothrow<unsigned long>(int *this, int a2, WNF_CHANGE_STAMP ChangeStamp)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( wil::details::make_wnf_subscription_state<unsigned long>(ChangeStamp, (int)&v5) < 0 )
    *this = 0;
  else
    *this = v5;
  return this;
}
