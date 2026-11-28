/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B7200
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180236E4C (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  bool IsTriggerApplicable; // r14
  __int64 v7; // r15
  __int64 v8; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-51h] BYREF
  char *v14; // [rsp+48h] [rbp-41h]
  char v15; // [rsp+50h] [rbp-39h]
  void *UserData; // [rsp+60h] [rbp-29h] BYREF
  int v17; // [rsp+68h] [rbp-21h]
  int v18; // [rsp+6Ch] [rbp-1Dh]
  void *v19; // [rsp+70h] [rbp-19h]
  int v20; // [rsp+78h] [rbp-11h]
  int v21; // [rsp+7Ch] [rbp-Dh]
  __int64 v22; // [rsp+80h] [rbp-9h]
  __int64 v23; // [rsp+88h] [rbp-1h]
  _DWORD *v24; // [rsp+90h] [rbp+7h]
  __int64 v25; // [rsp+98h] [rbp+Fh]
  _QWORD *v26; // [rsp+A0h] [rbp+17h]
  _DWORD v27[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
  v14 = (char *)this + 1832;
  v15 = 0;
  v5 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
  }
  v15 = 1;
  IsTriggerApplicable = Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
                          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1928),
                          a2);
  if ( IsTriggerApplicable
    && *(_DWORD *)&CallbackContext > 4u
    && (qword_18038A278 & 0x1000080) != 0
    && (qword_18038A280 & 0x1000080) == qword_18038A280 )
  {
    v7 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                   + 32);
    v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    v9 = (_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v8 + 40) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v24 = v27;
    v25 = 2LL;
    v26 = v9;
    v27[0] = (unsigned __int16)(2 * v7);
    v27[1] = 0;
    v22 = v10;
    v23 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 16777344LL;
    UserData = off_18038A270;
    v17 = *(unsigned __int16 *)off_18038A270;
    v18 = 2;
    v19 = &unk_180333BC2;
    v20 = 67;
    v21 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v11 = _Mtx_unlock(v4);
  if ( v11 )
    std::_Throw_C_error(v11);
  return IsTriggerApplicable;
}
