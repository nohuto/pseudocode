/*
 * XREFs of QueryUpgradeValue @ 0x699A469E
 * Callers:
 *     _IsSystemUpgradeInProgress@0 @ 0x69CC308A (_IsSystemUpgradeInProgress@0.c)
 * Callees:
 *     <none>
 */

int __thiscall QueryUpgradeValue(_DWORD *this)
{
  int v1; // esi
  DWORD cbData; // [esp+8h] [ebp-10h] BYREF
  BYTE Data[4]; // [esp+Ch] [ebp-Ch] BYREF
  DWORD Type; // [esp+10h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-4h] BYREF

  v1 = 0;
  phkResult = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 1u, &phkResult) )
  {
    *(_DWORD *)Data = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(phkResult, L"Upgrade", 0, &Type, Data, &cbData) && Type == 4 )
    {
      if ( this )
        *this = *(_DWORD *)Data;
      v1 = 1;
    }
    RegCloseKey(phkResult);
  }
  return v1;
}
