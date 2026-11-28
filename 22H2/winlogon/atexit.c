/*
 * XREFs of atexit @ 0x140038DCC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1400010C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1400010E0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x140001210 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x140001220 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x140001230 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits___0 @ 0x140001250 (OOBE--Health--details--_dynamic_initializer_for__s_traits___0.c)
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x140001270 (_dynamic_initializer_for__CEasPolicySettings--EasPolicySettings__.c)
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x1400012E0 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 *     _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140001300 (_dynamic_initializer_for__s_ULogSynchronizer__.c)
 *     _dynamic_initializer_for__g_lockObject__ @ 0x140001330 (_dynamic_initializer_for__g_lockObject__.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140006B10 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400074F0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029E74 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x14002C640 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x14004441C (-get@-$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x1400469B4 (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x140067434 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x14007E484 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140098E8C (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 * Callees:
 *     _onexit_0 @ 0x140038D38 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
