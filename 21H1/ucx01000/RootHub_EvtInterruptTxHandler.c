/*
 * XREFs of RootHub_EvtInterruptTxHandler @ 0x1C000A370
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtInterruptTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r14
  char v4; // si
  int v5; // r12d
  __int64 v6; // rbx
  __int64 v7; // r13
  KIRQL v8; // bp
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // edi
  KIRQL v13; // al
  int v14; // esi
  KIRQL v15; // al
  _OWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]

  v3 = 1;
  v4 = 0;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00289B8);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 16),
         off_1C0028938);
  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  LOWORD(v16[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v16);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 24));
  *(_BYTE *)(v6 + 64) = 0;
  if ( *(int *)(*((_QWORD *)&v16[0] + 1) + 16LL) < 0 && *(_WORD *)(v6 + 32) == *(_WORD *)(v6 + 34) )
  {
    v3 = 0;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)()))(WdfFunctions_01015 + 3144))(
           WdfDriverGlobals,
           a2,
           RootHub_EvtInterruptTxCancel);
    if ( v5 < 0 )
      v4 = 1;
    else
      *(_QWORD *)(v6 + 72) = a2;
  }
  else
  {
    *(_WORD *)(v6 + 34) = *(_WORD *)(v6 + 32);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 24), v8);
  if ( v4 )
  {
LABEL_4:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        47,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        a2,
        v5);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    return;
  }
  if ( !v3 )
    return;
  v10 = *(_QWORD *)(v7 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 1004));
  if ( *(_BYTE *)(v10 + 1008) )
  {
    v14 = *(_DWORD *)(v10 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) == 1 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
      if ( *(_BYTE *)(v10 + 1009) || v14 != *(_DWORD *)(v10 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v15);
      }
      else
      {
        *(_BYTE *)(v10 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v15);
        StateMachineEngine_EventAdd((_QWORD *)(v10 + 504), 0xEBE40031);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        46,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids);
    }
    v5 = -1073741810;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(v7 + 88))(*(_QWORD *)(v7 + 8), a2);
  v11 = *(_QWORD *)(v7 + 176);
  v12 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v12 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v13);
    }
    else
    {
      *(_BYTE *)(v11 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v13);
      StateMachineEngine_EventAdd((_QWORD *)(v11 + 504), 0xEBE40031);
    }
  }
}
