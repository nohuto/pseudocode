/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_CXH_SCENARIO_INFO@@XZ @ 0x1014594B
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_CXH_SCENARIO_INFO@@@Z @ 0x102FF00F (-close_reset@-$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1-DsrFreeCxhScenarioInfo@@YGX0.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
