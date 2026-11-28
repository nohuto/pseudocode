/*
 * XREFs of ?_ReadRegistryValues@CQuietHoursManager@@AAEXXZ @ 0x1011CEAD
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CQuietHoursManager::_ReadRegistryValues(CQuietHoursManager *this)
{
  char v1; // bl
  char v3; // al
  __int16 v4; // ax
  __int16 v5; // ax
  HKEY phkResult; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int pvData; // [esp+10h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-4h] BYREF

  v1 = 0;
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
         0,
         0x20019u,
         &phkResult) )
  {
    *((_BYTE *)this + 96) = 0;
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
           0,
           0x20019u,
           &phkResult) )
    {
      return;
    }
  }
  else
  {
    *((_BYTE *)this + 96) = 1;
  }
  pcbData = 4;
  if ( RegGetValueW(phkResult, 0, L"Enable", 0x10u, 0, &pvData, &pcbData) || (v3 = 0, pvData) )
    v3 = 1;
  *((_BYTE *)this + 97) = v3;
  pcbData = 4;
  if ( RegGetValueW(phkResult, 0, L"EntryTime", 0x10u, 0, &pvData, &pcbData) || (v4 = pvData, pvData >= 0x5A0) )
    v4 = 0;
  *((_WORD *)this + 58) = v4;
  pcbData = 4;
  if ( RegGetValueW(phkResult, 0, L"ExitTime", 0x10u, 0, &pvData, &pcbData) || (v5 = pvData, pvData >= 0x5A0) )
    v5 = 360;
  *((_WORD *)this + 59) = v5;
  pcbData = 4;
  if ( RegGetValueW(phkResult, 0, L"AllowCalls", 0x10u, 0, &pvData, &pcbData) || pvData )
    v1 = 1;
  *((_BYTE *)this + 98) = v1;
  CloseHandle(phkResult);
}
