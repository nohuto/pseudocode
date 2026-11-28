/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047664
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001380 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400475E0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047898 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(PVOID Context, __int64 a2)
{
  unsigned __int32 LastError; // ebx
  CMachine *v6; // rcx
  __int64 v7; // rdx
  HANDLE EventW; // rax

  if ( *((_DWORD *)Context + 158) == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 237LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    return 0LL;
  }
  CUser::StopWinlogonRegistryKeyListener(Context, a2);
  LastError = RegOpenKeyExW(
                *((HKEY *)Context + 28),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20019u,
                (PHKEY)Context + 75);
  if ( LastError )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v7 = 238LL;
  }
  else
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)Context + 76) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)Context + 77,
             EventW,
             (WAITORTIMERCALLBACK)CUser::WinlogonKeyChangedCallback,
             Context,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)Context + 75), 0, 4u, *((HANDLE *)Context + 76), 1);
        if ( !LastError )
        {
          *((_DWORD *)Context + 158) = 1;
          goto LABEL_29;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v7 = 241LL;
      }
      else
      {
        LastError = GetLastError();
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v7 = 240LL;
      }
    }
    else
    {
      LastError = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v7 = 239LL;
    }
  }
  WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
LABEL_29:
  if ( LastError )
    CUser::StopWinlogonRegistryKeyListener(Context, a2);
  return LastError;
}
