/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400027F8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001E60 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002EC0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074390 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E060 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B770 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047898 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14008AE70 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePolling(CUser *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 528);
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  v5 = v2;
  SRWLock = v2;
  if ( !a2 && *((_DWORD *)this + 157) == 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(this, &SRWLock);
    v5 = SRWLock;
  }
  if ( *((_DWORD *)this + 135) != 2 )
  {
    if ( !v5 )
      return;
    goto LABEL_6;
  }
  *((_DWORD *)this + 135) = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
  AcquireSRWLockExclusive(v2);
  CUser::StopUserPresencePollingUnderLock(this);
  if ( v2 )
  {
    v5 = v2;
LABEL_6:
    ReleaseSRWLockExclusive(v5);
  }
}
