/*
 * XREFs of ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18015CB80
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015BB80 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  bool v1; // bl
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  v1 = 1;
  v5 = 0LL;
  if ( WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  if ( (int)RoGetActivationFactory(string, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, &v5) >= 0
    && (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, 7LL, v4) >= 0 )
  {
    v1 = (v4[3] | ((v4[2] | ((v4[1] | (v4[0] << 8)) << 8)) << 8)) == -1;
  }
  v2 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
