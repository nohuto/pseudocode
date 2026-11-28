/*
 * XREFs of TelpReadLocalSetting @ 0x1800FF884
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x1800FDF80 (TelEvaluateActiveSettingAuthority.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800FE030 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FF658 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x1800FFB0C (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadLocalSetting(_BYTE *a1, void *a2)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  __int64 result; // rax

  LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
  result = TelpReadRegistryDword(a2, HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, L"AllowTelemetry");
  if ( (_DWORD)result == -2147024894 )
  {
    *a1 = 0;
    return 0LL;
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
