/*
 * XREFs of TelpReadRegistryDword @ 0x18011A220
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18011A888 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x18011A930 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x18011AA24 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     RegGetValueW @ 0x18002B220 (RegGetValueW.c)
 */

LSTATUS __fastcall TelpReadRegistryDword(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  LSTATUS result; // eax
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF

  pcbData[0] = 4;
  result = RegGetValueW(hkey, lpSubKey, lpValue, 0x10010u, 0LL, pvData, pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
