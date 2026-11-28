/*
 * XREFs of ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180181810
 * Callers:
 *     ??$call@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?AUhstring@2@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@Z @ 0x18017F438 (--$call@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@-$factory_cache_entry@UKnownUserProperti.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_IKnownUserPropertiesStatics<winrt::Windows::System::IKnownUserPropertiesStatics>::GuestHost(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v2 + 88LL))(v2, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
