/*
 * XREFs of _WriteCabinetState@4 @ 0x698E6710
 * Callers:
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     _BroadcastAdvancedSettingChangeAsync@0 @ 0x69CB3A30 (_BroadcastAdvancedSettingChangeAsync@0.c)
 * Callees:
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __stdcall WriteCabinetState(CABINETSTATE *pcs)
{
  CABINETSTATE *v1; // esi
  int v2; // edi
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-28h]
  HKEY phkResult; // [esp+Ch] [ebp-18h] BYREF
  CABINETSTATE v7; // [esp+10h] [ebp-14h] BYREF
  BYTE Data[4]; // [esp+1Ch] [ebp-8h] BYREF

  v1 = pcs;
  v2 = 0;
  if ( pcs )
  {
    if ( pcs->cLength < 0xCu )
    {
      ReadCabinetState(&v7, 12);
      LODWORD(v5) = pcs->cLength;
      memcpy(&v7, pcs, v5);
      v1 = &v7;
      v7.cLength = 12;
    }
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            0,
            0,
            2u,
            0,
            &phkResult,
            0) )
    {
      *(_DWORD *)Data = *((_DWORD *)v1 + 1) & 1;
      v3 = -(RegSetValueExW(phkResult, L"Settings", 0, 3u, (const BYTE *)v1, 0xCu) != 0);
      RegSetValueExW(phkResult, L"FullPath", 0, 4u, Data, 4u);
      RegCloseKey(phkResult);
      v2 = v3 + 1;
      if ( v2 )
        SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
    }
  }
  return v2;
}
