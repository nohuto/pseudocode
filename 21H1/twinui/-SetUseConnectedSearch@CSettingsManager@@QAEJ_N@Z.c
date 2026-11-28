/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z @ 0x10213499
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD6D0 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AAEXXZ @ 0x102135AA (-_DeleteSettingsCharmStrings@CSettingsManager@@AAEXXZ.c)
 *     _McTemplateU0qq_EventWriteTransfer@16 @ 0x10213797 (_McTemplateU0qq_EventWriteTransfer@16.c)
 */

LSTATUS __thiscall CSettingsManager::SetUseConnectedSearch(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v3; // esi
  CSettingsManager *v4; // ecx
  LSTATUS v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-24h]
  int v8; // [esp+4h] [ebp-20h]
  _BYTE v9[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_UseConnectedSearchSettingEntry,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v3 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  LOBYTE(this[12].Ptr) = a2;
  BYTE1(this[15].Ptr) = 0;
  v5 = SHRegSetBOOL(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003F5BC,
         (const unsigned __int16 *)(unsigned __int8)a2,
         v7,
         v8);
  if ( !a2 )
    CSettingsManager::_DeleteSettingsCharmStrings(v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(a2, v5);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v5;
}
