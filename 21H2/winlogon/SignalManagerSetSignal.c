/*
 * XREFs of SignalManagerSetSignal @ 0x14002C370
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008C40 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BCF0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4A0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002A220 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B380 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B560 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002DAC0 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002E7F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030A40 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140033700 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  __int128 *v9; // rsi
  __int64 v10; // rcx
  char *LockSemaphore; // rax
  char *v12; // r15
  DWORD LastError; // eax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  _QWORD *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int128 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-30h]

  v6 = a2;
  v8 = 0;
  v20 = 0LL;
  v21 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 17LL;
    v16 = LastError;
    goto LABEL_23;
  }
  ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
  v9 = &v20;
  if ( a4 )
    v9 = a4;
  if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    v10 = 24 * v6;
    v12 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v6) == 1 )
    {
      *(_OWORD *)v12 = *v9;
      *((_QWORD *)v12 + 2) = *((_QWORD *)v9 + 2);
      goto LABEL_8;
    }
    if ( v12 )
    {
      while ( *((_QWORD *)v12 + 2) )
        v12 = (char *)*((_QWORD *)v12 + 2);
    }
    else
    {
      v12 = 0LL;
    }
    v17 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    if ( v17 )
    {
      *(_OWORD *)v17 = *v9;
      v17[2] = 0LL;
      *((_QWORD *)v12 + 2) = v17;
      v8 = 0;
      goto LABEL_9;
    }
    v8 = 14;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 19LL;
    v16 = 14LL;
LABEL_23:
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v16);
    goto LABEL_36;
  }
  v10 = 24 * v6;
  LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
  *(_OWORD *)&LockSemaphore[v10] = *v9;
  *(_QWORD *)&LockSemaphore[v10 + 16] = *((_QWORD *)v9 + 2);
LABEL_8:
  *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v10 + 16) = 0LL;
LABEL_9:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v19) = *((_DWORD *)CriticalSection[1].OwningThread + v6);
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      (unsigned int)v6,
      v19);
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
