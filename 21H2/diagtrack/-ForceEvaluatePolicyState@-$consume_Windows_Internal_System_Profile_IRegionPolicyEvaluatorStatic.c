/*
 * XREFs of ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AW4RegionPolicyState@Profile@System@Internal@Windows@3@AEBUguid@3@@Z @ 0x180176BA8
 * Callers:
 *     ??$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?AW4RegionPolicyState@Profile@System@Internal@Windows@2@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@Z @ 0x1801709BC (--$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
        __int64 *a1,
        __int128 *a2)
{
  __int64 v2; // rcx
  int v3; // eax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = *a2;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, &v5, &v6);
  winrt::check_hresult(v3);
  return v6;
}
