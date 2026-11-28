/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x1800FF658
 * Callers:
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FDB10 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelpReadUsersPolicySetting @ 0x1800FF2AC (TelpReadUsersPolicySetting.c)
 *     TelpReadLocalSetting @ 0x1800FF884 (TelpReadLocalSetting.c)
 *     TelSetLocalTelemetrySetting @ 0x1802508E0 (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE Library; // rax
  const wchar_t *result; // rax
  unsigned __int8 (*ProcAddress)(void); // rax
  bool v3; // zf

  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  if ( !Library )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
  if ( !ProcAddress )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v3 = ProcAddress() == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v3 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
