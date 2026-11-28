/*
 * XREFs of ?_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z @ 0x103459A4
 * Callers:
 *     ?SetCallsAllowed@CQuietHoursManager@@UAGJH@Z @ 0x103456B0 (-SetCallsAllowed@CQuietHoursManager@@UAGJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UAGJG@Z @ 0x10345700 (-SetEntryTime@CQuietHoursManager@@UAGJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UAGJG@Z @ 0x10345750 (-SetExitTime@CQuietHoursManager@@UAGJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z @ 0x103457E0 (-SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CQuietHoursManager::_PersistSetting(int this, int a2)
{
  LSTATUS v3; // eax
  LSTATUS v4; // esi
  bool v5; // cc
  LSTATUS v6; // eax
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-4h] BYREF

  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
         0,
         0,
         0,
         0x2001Fu,
         0,
         &phkResult,
         0);
  v4 = v3;
  v5 = v3 <= 0;
  if ( !v3 )
  {
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          *(_DWORD *)Data = *(unsigned __int16 *)(this + 116);
          v6 = RegSetValueExW(phkResult, L"EntryTime", 0, 4u, Data, 4u);
          break;
        case 2:
          *(_DWORD *)Data = *(unsigned __int16 *)(this + 118);
          v6 = RegSetValueExW(phkResult, L"ExitTime", 0, 4u, Data, 4u);
          break;
        case 3:
          LOBYTE(v3) = *(_BYTE *)(this + 98) != 0;
          *(_DWORD *)Data = v3;
          v6 = RegSetValueExW(phkResult, L"AllowCalls", 0, 4u, Data, 4u);
          break;
        default:
LABEL_11:
          RegCloseKey(phkResult);
          v5 = v4 <= 0;
          goto LABEL_12;
      }
    }
    else
    {
      *(_DWORD *)Data = *(_BYTE *)(this + 97) != 0;
      v6 = RegSetValueExW(phkResult, L"Enable", 0, 4u, Data, 4u);
    }
    v4 = v6;
    goto LABEL_11;
  }
LABEL_12:
  if ( !v5 )
    return (unsigned __int16)v4 | 0x80070000;
  return v4;
}
