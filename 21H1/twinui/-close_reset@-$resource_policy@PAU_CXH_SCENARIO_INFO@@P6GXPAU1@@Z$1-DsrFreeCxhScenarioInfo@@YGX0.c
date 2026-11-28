/*
 * XREFs of ?close_reset@?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_CXH_SCENARIO_INFO@@@Z @ 0x102FF00F
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_CXH_SCENARIO_INFO@@XZ @ 0x1014594B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1-Ds.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = DsrFreeCxhScenarioInfo;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
