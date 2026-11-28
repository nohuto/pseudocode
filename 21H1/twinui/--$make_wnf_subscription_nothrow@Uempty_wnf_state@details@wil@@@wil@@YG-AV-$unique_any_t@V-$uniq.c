/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE
 * Callers:
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100EBD51 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x100EC970 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3 (_lambda_7cc13c89c327af7ab39dd04fc9936833_--operator().c)
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@KPAPAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x100ECE1F (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME.c)
 */

int *__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        int *a1,
        unsigned int a2,
        int a3,
        WNF_CHANGE_STAMP ChangeStamp)
{
  int v6; // [esp+4h] [ebp-4h] BYREF

  if ( wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(a2, ChangeStamp, (int)&v6) < 0 )
    *a1 = 0;
  else
    *a1 = v6;
  return a1;
}
