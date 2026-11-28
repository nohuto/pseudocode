/*
 * XREFs of ?_IsSetupRunningAndNotOOBE@@YGHXZ @ 0x69CB2C34
 * Callers:
 *     ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3 (-_CreateSharedHandleACL@@YGJHKPAPAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall _IsSetupRunningAndNotOOBE()
{
  int v0; // esi
  HKEY phkResult; // [esp+4h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+8h] [ebp-8h] BYREF
  BYTE Data[4]; // [esp+Ch] [ebp-4h] BYREF

  v0 = `_IsSetupRunningAndNotOOBE'::`2'::s_tSetup;
  if ( !`_IsSetupRunningAndNotOOBE'::`2'::s_tSetup )
  {
    v0 = 2;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &phkResult) )
    {
      *(_DWORD *)Data = 0;
      cbData = 4;
      if ( !RegQueryValueExW(phkResult, L"SystemSetupInProgress", 0, 0, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
        {
          cbData = 4;
          if ( RegQueryValueExW(phkResult, L"OOBEInProgress", 0, 0, Data, &cbData) || !*(_DWORD *)Data )
            v0 = 1;
        }
      }
      RegCloseKey(phkResult);
    }
    `_IsSetupRunningAndNotOOBE'::`2'::s_tSetup = v0;
  }
  return v0 == 1;
}
