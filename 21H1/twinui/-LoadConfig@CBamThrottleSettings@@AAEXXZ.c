/*
 * XREFs of ?LoadConfig@CBamThrottleSettings@@AAEXXZ @ 0x101118A7
 * Callers:
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QAEJXZ @ 0x10111564 (-RuntimeClassInitialize@CBamThrottleSettings@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CBamThrottleSettings::LoadConfig(CBamThrottleSettings *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  DWORD cbData; // [esp+8h] [ebp-10h] BYREF
  BYTE Data[4]; // [esp+Ch] [ebp-Ch] BYREF
  DWORD Type; // [esp+10h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-4h] BYREF

  phkResult = 0;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BamThrottling",
         0,
         0,
         0,
         0x20019u,
         0,
         &phkResult,
         0);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    cbData = 4;
    v4 = RegQueryValueExW(phkResult, L"WindowSyncPeriodMs", 0, &Type, Data, &cbData);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 && Type == 4 && (unsigned int)(*(_DWORD *)Data - 1000) <= 0xE678 )
      *((_DWORD *)this + 45) = *(_DWORD *)Data;
    v6 = RegQueryValueExW(phkResult, L"DisableWindowHinting", 0, &Type, Data, &cbData);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 && Type == 4 && *(_DWORD *)Data )
      *((_DWORD *)this + 46) = 1;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
}
