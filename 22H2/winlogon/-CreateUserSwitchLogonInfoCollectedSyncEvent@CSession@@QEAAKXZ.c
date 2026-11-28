/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x140082ECC
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074830 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140007360 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x140082FB8 (-CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ.c)
 */

__int64 __fastcall CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(HANDLE *this)
{
  DWORD v1; // ebx
  HANDLE EventW; // rax
  DWORD LastError; // eax

  v1 = 0;
  if ( this[34] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
    }
    if ( (unsigned int)CSession::SetUserSwitchLogonInfoCollectedSyncEvent((CSession *)this) )
      WinlogonProvider::CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting();
    CloseHandle(this[34]);
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  this[34] = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
        LastError);
    }
  }
  return v1;
}
