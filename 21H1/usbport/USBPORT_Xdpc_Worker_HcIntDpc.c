/*
 * XREFs of USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016C90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AEC8 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0014AAC (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Xdpc_Worker_HcIntDpc(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  KIRQL v6; // bp
  char v7; // al
  __int64 v8; // r8
  KIRQL v9; // r14
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r8d
  const wchar_t *v17; // r9
  const wchar_t *v18; // rdx
  __int64 v19; // rcx
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v22 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v3 = *(_QWORD *)(a2 + 216);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 809657464;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = v3;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = KfRaiseIrql(2u);
  v7 = USBPORT_TxAcquireLock(v3, a2);
  v8 = *(_QWORD *)(v3 + 64);
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 846685304;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = v3;
    *(_QWORD *)(v10 + 24) = *(int *)(a2 + 316);
    v8 = *(_QWORD *)(v3 + 64);
  }
  v11 = *(_DWORD *)(a2 + 316);
  if ( v11 == 2 )
  {
    if ( *(_QWORD *)(v8 + 40) )
    {
      v13 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v13 = 880239736;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    USBPORT_Xdpc_iSetState(v3, a2, 8, 3);
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v3, a2, v9);
  }
  else
  {
    if ( v11 == 6 )
    {
      if ( *(_QWORD *)(v8 + 40) )
      {
        v15 = *(_QWORD *)(v8 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v15 = 913794168;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSetState(v3, a2, 8, 7);
    }
    else if ( *(_QWORD *)(v8 + 40) )
    {
      v14 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v14 = 947348600;
      *(_QWORD *)(v14 + 8) = a2;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = *(int *)(a2 + 316);
    }
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(v3, v9);
  }
  KeLowerIrql(v6);
  LOBYTE(v12) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v12) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v12 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v22 = USBPort_GetTimeStampInMicroSeconds();
        v17 = L"HCINTDPC";
        v23 = v22 - TimeStampInMicroSeconds;
        v18 = L"HCINTDPC";
        v19 = 0x7FFFLL;
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v19;
        }
        while ( v19 );
        if ( v19 )
        {
          v12 = 2 * (0x7FFF - v19);
        }
        else
        {
          LODWORD(v17) = 0;
          v12 = 0;
        }
        if ( v19 )
          LOBYTE(v12) = USBPORT_EtwWriteCodeExecutionTime(
                          v3,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v16,
                          (_DWORD)v17,
                          v12);
      }
    }
  }
  return v12;
}
