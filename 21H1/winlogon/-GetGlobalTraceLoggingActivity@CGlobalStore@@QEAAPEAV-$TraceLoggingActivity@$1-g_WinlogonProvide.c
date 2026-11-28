/*
 * XREFs of ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0
 * Callers:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14000269C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004E10 (-WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14000EECC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140011930 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140011E20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A170 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007B0F8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140063334 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 */

PVOID __fastcall CGlobalStore::GetGlobalTraceLoggingActivity(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  int v3; // r8d
  int v4; // r9d
  PVOID Ptr; // rdi
  PVOID v7; // rax
  _DWORD *v8; // rax
  int v9; // ecx
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  const char *v12; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1 + 42;
  AcquireSRWLockShared(a1 + 42);
  Ptr = a1[40].Ptr;
  if ( !Ptr )
  {
    v7 = 0LL;
    if ( (unsigned int)dword_1400C2758 > 5 )
    {
      if ( (qword_1400C2768 & 0x200000000002LL) != 0 && (qword_1400C2770 & 0x200000000002LL) == qword_1400C2770 )
      {
        v8 = a1[39].Ptr;
        if ( v8 )
          v9 = v8[22];
        else
          v9 = -1;
        v11 = 0x1000000LL;
        v12 = "Tracelogging activity not started.";
        v10 = v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
          v9,
          (unsigned int)&unk_1400A7FEE,
          v3,
          v4,
          (__int64)&v10,
          (__int64)&v12,
          (__int64)&v11);
        v7 = a1[40].Ptr;
      }
      else
      {
        v7 = a1[40].Ptr;
      }
    }
    Ptr = v7;
  }
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
