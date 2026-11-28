/*
 * XREFs of TelpReadRegistryDword @ 0x1800FF80C
 * Callers:
 *     TelpReadUsersPolicySetting @ 0x1800FEFAC (TelpReadUsersPolicySetting.c)
 *     TelpReadLocalSetting @ 0x1800FF584 (TelpReadLocalSetting.c)
 * Callees:
 *     <none>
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
