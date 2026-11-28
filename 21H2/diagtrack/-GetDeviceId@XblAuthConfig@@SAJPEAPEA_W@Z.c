/*
 * XREFs of ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180130510
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013031C (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180130570 (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x18013074C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

signed int __fastcall XblAuthConfig::GetDeviceId(wchar_t **a1, __int64 a2, unsigned int a3)
{
  signed int result; // eax
  wchar_t pvData[32]; // [rsp+20h] [rbp-58h] BYREF

  result = XblAuthConfig::ReadMachineSettingString(L"DeviceId", pvData, a3);
  if ( !result )
    return XblAuthConfig::ProcessHeapStringDup(a1, pvData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
