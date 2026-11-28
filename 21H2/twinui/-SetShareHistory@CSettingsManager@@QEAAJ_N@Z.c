/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801CA770
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801AE3F0 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180021A40 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BBEF0 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801CADBC (McTemplateU0qq_EventWriteTransfer.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // ebp
  signed int v5; // edi
  __int64 v6; // rcx
  CConnectedSearchTransport *v7; // rcx
  char v8; // al
  RTL_SRWLOCK *v10[2]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ShareHistorySettingEntry,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  AcquireSRWLockExclusive(this + 7);
  v10[0] = this + 7;
  BYTE4(this[11].Ptr) = v4;
  BYTE1(this[13].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 9);
    v8 = BYTE4(this[12].Ptr);
    v10[0] = this + 9;
    if ( (_BYTE)v4 )
    {
      if ( v8 )
      {
        v5 = CConnectedSearchTransport::ClearAllCookies(v7);
        if ( v5 >= 0 )
        {
          v5 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v5 >= 0 )
            BYTE4(this[12].Ptr) = 0;
        }
      }
    }
    else if ( !v8 )
    {
      v5 = CConnectedSearchTransport::ClearAllCookies(v7);
      if ( v5 >= 0 )
      {
        v5 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v5 >= 0 )
          BYTE4(this[12].Ptr) = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(v6, &ConnectedSearch_ShareHistorySettingExit, v4, (unsigned int)v5);
  return (unsigned int)v5;
}
