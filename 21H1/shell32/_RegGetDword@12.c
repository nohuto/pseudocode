/*
 * XREFs of _RegGetDword@12 @ 0x69D060CB
 * Callers:
 *     ?IsAuditMode@@YG_NXZ @ 0x699146EB (-IsAuditMode@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall RegGetDword(HKEY hKey, LPCWSTR lpSubKey, int a3)
{
  LSTATUS v5; // eax
  LSTATUS v6; // edi
  DWORD Type; // [esp+8h] [ebp-10h] BYREF
  DWORD cbData; // [esp+Ch] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-4h] BYREF

  cbData = 4;
  phkResult = 0;
  *(_DWORD *)Data = 0;
  Type = 0;
  if ( !hKey )
  {
    SetLastError(0x57u);
    return 0;
  }
  if ( lpSubKey )
  {
    v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
    if ( v5 || (hKey = phkResult) == 0 )
    {
      SetLastError(v5);
      return 0;
    }
  }
  else
  {
    phkResult = hKey;
  }
  v6 = RegQueryValueExW(hKey, L"AuditBoot", 0, &Type, Data, &cbData);
  if ( v6 )
    goto LABEL_12;
  if ( cbData != 4 )
  {
    v6 = 13;
LABEL_12:
    *(_DWORD *)Data = 0;
  }
  if ( lpSubKey )
    RegCloseKey(phkResult);
  SetLastError(v6);
  return *(_DWORD *)Data;
}
