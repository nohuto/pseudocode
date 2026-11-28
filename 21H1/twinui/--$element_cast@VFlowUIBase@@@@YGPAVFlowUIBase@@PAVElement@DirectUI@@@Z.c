/*
 * XREFs of ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z @ 0x102B178C (-_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 *     ??$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z @ 0x1035EB5E (--$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z.c)
 *     _lambda_d254607408631f7e710226e959e4cc8c_::operator() @ 0x1035F023 (_lambda_d254607408631f7e710226e959e4cc8c_--operator().c)
 *     ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2 (-Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@.c)
 *     ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x10361D50 (-Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAK.c)
 *     _lambda_6e35eb2c005bc106cd31fc0680ceb519_::operator() @ 0x10362325 (_lambda_6e35eb2c005bc106cd31fc0680ceb519_--operator().c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEXXZ @ 0x10377E80 (-DoInvoke@-$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEXXZ @ 0x10377ED0 (-DoInvoke@-$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEXXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEXXZ @ 0x10377F10 (-DoInvoke@-$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEXXZ.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 *     _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09 (_lambda_d3f9941c2319ccad2d725ba128e64530_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke @ 0x10400F70 (CSafeElementProxy--InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___--DoInvoke.c)
 * Callees:
 *     ??$IsSubclassOf@VFlowUIBase@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B0EBB (--$IsSubclassOf@VFlowUIBase@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<FlowUIBase>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<FlowUIBase>(this) )
    return this;
  return (void *)v2;
}
