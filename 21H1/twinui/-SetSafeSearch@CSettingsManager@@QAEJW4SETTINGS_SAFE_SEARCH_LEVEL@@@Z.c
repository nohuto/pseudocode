/*
 * XREFs of ?SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x102131A1
 * Callers:
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x101FD4C0 (-SetSafeSearchSetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qq_EventWriteTransfer@16 @ 0x10213797 (_McTemplateU0qq_EventWriteTransfer@16.c)
 */

unsigned int __userpurge CSettingsManager::SetSafeSearch@<eax>(int a1@<ecx>, unsigned int a2@<ebx>, int a3)
{
  RTL_SRWLOCK *v4; // edi
  const void *v5; // ecx
  LSTATUS v6; // eax
  unsigned int v7; // esi
  struct _SECURITY_ATTRIBUTES *v9; // [esp+0h] [ebp-20h]
  BYTE Data[4]; // [esp+8h] [ebp-18h] BYREF
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_SafeSearchSettingEntry,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (RTL_SRWLOCK *)(a1 + 36);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 36));
  *(_DWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 66) = 0;
  *(_DWORD *)Data = a3;
  v6 = _RegSetKeyValueWithSDDL(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003F664,
         4u,
         Data,
         4u,
         v5,
         a2,
         v9);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(a3, v7);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v7;
}
