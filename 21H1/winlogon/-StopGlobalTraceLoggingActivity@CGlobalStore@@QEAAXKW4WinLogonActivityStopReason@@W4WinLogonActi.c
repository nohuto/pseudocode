/*
 * XREFs of ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001BE0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B750 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140015834 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002EC90 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     UnlockReturn @ 0x140069B28 (UnlockReturn.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B9F0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400736E0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     LogonReturn @ 0x14008250C (LogonReturn.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14001FCA8 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@544444@Z @ 0x1400633F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U3@U2@U2@U2@.c)
 */

void __fastcall CGlobalStore::StopGlobalTraceLoggingActivity(
        RTL_SRWLOCK *a1,
        int a2,
        char a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  RTL_SRWLOCK *v9; // rbx
  int v14; // r9d
  _DWORD *Ptr; // r8
  _BYTE v16[4]; // [rsp+78h] [rbp-11h] BYREF
  int v17; // [rsp+7Ch] [rbp-Dh] BYREF
  int v18; // [rsp+80h] [rbp-9h] BYREF
  int v19; // [rsp+84h] [rbp-5h] BYREF
  int v20; // [rsp+88h] [rbp-1h] BYREF
  int v21; // [rsp+8Ch] [rbp+3h] BYREF
  int v22; // [rsp+90h] [rbp+7h] BYREF
  __int64 v23; // [rsp+98h] [rbp+Fh] BYREF
  char v24; // [rsp+C8h] [rbp+3Fh] BYREF

  v9 = a1 + 42;
  AcquireSRWLockExclusive(a1 + 42);
  Ptr = a1[40].Ptr;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v17 = a9;
      v18 = a8;
      v19 = a7;
      v20 = a6;
      v21 = a5;
      v24 = a4;
      v16[0] = a3;
      v22 = a2;
      v23 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400C2758,
        (unsigned int)&unk_1400A803D,
        (_DWORD)Ptr + 8,
        v14,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)v16,
        (__int64)&v24,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)a1);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
}
