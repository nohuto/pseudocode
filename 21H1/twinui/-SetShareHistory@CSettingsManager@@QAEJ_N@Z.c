/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QAEJ_N@Z @ 0x1021337B
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD680 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QAEJXZ @ 0x10207F82 (-ClearAllCookies@CConnectedSearchTransport@@QAEJXZ.c)
 *     _McTemplateU0qq_EventWriteTransfer@16 @ 0x10213797 (_McTemplateU0qq_EventWriteTransfer@16.c)
 */

LSTATUS __thiscall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, char a2)
{
  LSTATUS v3; // esi
  CConnectedSearchTransport *v4; // ecx
  char Ptr; // al
  const unsigned __int16 *v7; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-24h]
  int v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+4h] [ebp-20h]
  _BYTE v11[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_ShareHistorySettingEntry,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  AcquireSRWLockExclusive(this + 8);
  LOBYTE(this[13].Ptr) = a2;
  BYTE1(this[16].Ptr) = 0;
  v3 = SHRegSetBOOL(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003F62C,
         (const unsigned __int16 *)(unsigned __int8)a2,
         v7,
         v9);
  if ( this != (RTL_SRWLOCK *)-32 )
    ReleaseSRWLockExclusive(this + 8);
  if ( v3 >= 0 )
  {
    AcquireSRWLockExclusive(this + 10);
    Ptr = (char)this[15].Ptr;
    if ( a2 )
    {
      if ( Ptr )
      {
        v3 = CConnectedSearchTransport::ClearAllCookies(v4);
        if ( v3 >= 0 )
        {
          v3 = SHRegSetBOOL(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_1003F7B0,
                 0,
                 v8,
                 v10);
          if ( v3 >= 0 )
            LOBYTE(this[15].Ptr) = 0;
        }
      }
    }
    else if ( !Ptr )
    {
      v3 = CConnectedSearchTransport::ClearAllCookies(v4);
      if ( v3 >= 0 )
      {
        v3 = SHRegSetBOOL(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_1003F7B0,
               (const unsigned __int16 *)1,
               v8,
               v10);
        if ( v3 >= 0 )
          LOBYTE(this[15].Ptr) = 1;
      }
    }
    if ( this != (RTL_SRWLOCK *)-40 )
      ReleaseSRWLockExclusive(this + 10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(a2, v3);
  return v3;
}
