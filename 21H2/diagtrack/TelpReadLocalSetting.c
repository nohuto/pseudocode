/*
 * XREFs of TelpReadLocalSetting @ 0x1800FF584
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x1800FDC80 (TelEvaluateActiveSettingAuthority.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800FDD30 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FF358 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x1800FF80C (TelpReadRegistryDword.c)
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
