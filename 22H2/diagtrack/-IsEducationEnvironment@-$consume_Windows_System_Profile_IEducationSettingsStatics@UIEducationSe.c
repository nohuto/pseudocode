/*
 * XREFs of ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x180165CBC
 * Callers:
 *     ??$call@AEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@Z @ 0x180162940 (--$call@AEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@-$factory_cache_entry@UEducationSettings.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011B27C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(
        _QWORD *a1)
{
  int v1; // eax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  winrt::check_hresult(v1);
  return v3;
}
