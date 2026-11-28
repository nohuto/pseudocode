/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001238
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0001110 (HIDSM_RunStateMachine.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     HIDSM_SmWorker @ 0x1C00206F0 (HIDSM_SmWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C000BC10 (WPP_RECORDER_SF_qLLL.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013028 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013164 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r14
  __int64 v3; // r15
  unsigned int v4; // r12d
  __int64 v5; // rbp
  int v6; // eax
  _DWORD *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  _DWORD *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r11
  int *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  char v18; // cl
  __int64 v19; // rax
  __int64 v20; // r14
  unsigned int v21; // ebx
  unsigned int v22; // ebp
  unsigned int v23; // ebx
  bool v24; // zf
  __int64 v25; // rdi
  unsigned int v26; // ebp
  int v27; // eax
  unsigned int v28; // edi
  int v30; // [rsp+20h] [rbp-78h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h]
  int v32; // [rsp+A8h] [rbp+10h]
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v1 = *((_QWORD *)Context + 121);
  v3 = Context[220];
  v4 = Context[244];
  v33 = v1;
  v5 = *(_QWORD *)(v1 + 8LL * (Context[v3 + 213] - v4));
  v6 = (*(__int64 (**)(void))(v5 + 8))();
  v7 = *(_DWORD **)(v5 + 24);
  v32 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_6;
      v9 = 0LL;
      v10 = v7;
      while ( (*v10 & Context[238]) != Context[238] )
      {
        v8 = (unsigned int)(v8 + 1);
        v9 = (unsigned int)v8;
        v10 = &v7[2 * v8];
        if ( v10[1] == 1002 )
          goto LABEL_6;
      }
      v23 = v7[2 * v9 + 1];
      if ( v23 == 1002 )
      {
LABEL_6:
        v32 = 1001;
        goto LABEL_7;
      }
      v3 = (unsigned int)(v3 + 1);
      Context[v3 + 213] = v23;
      v24 = Context[244] == 2000;
      v25 = *((_QWORD *)Context + 120);
      Context[220] = v3;
      if ( v24 )
      {
        v26 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qLLL(*(_QWORD *)(v25 + 672), v9, (_DWORD)v10, v8, v30, *(_QWORD *)v25, v26, 232, v23);
        if ( v23 == 2066 )
        {
          *(_QWORD *)(v25 + 2096) = MEMORY[0xFFFFF78000000014];
          *(_BYTE *)(v25 + 2092) = v26 != 2015;
        }
        else if ( v23 == 2015 )
        {
          *(_QWORD *)(v25 + 2112) = MEMORY[0xFFFFF78000000014];
        }
        if ( v26 == 2015 )
        {
          *(_QWORD *)(v25 + 2120) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_Dx_NoWake(v25, 0LL, *(unsigned int *)(*(_QWORD *)(v25 + 432) + 48LL), v8);
        }
        else if ( v26 == 2066 )
        {
          *(_QWORD *)(v25 + 2104) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v25, v9, v10, v8);
        }
      }
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v23;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v1 + 8LL * (v23 - v4));
      if ( (*(_DWORD *)(v5 + 16) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v27 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _DWORD *, __int64))(v5 + 8))(Context, v9, v10, v8);
      v7 = *(_DWORD **)(v5 + 24);
      v32 = v27;
      if ( !v7 )
        goto LABEL_7;
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
    return 1002;
  }
  else
  {
LABEL_7:
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      LODWORD(v14) = 0;
      if ( *(_DWORD *)(v5 + 32) != 1000 )
      {
        v15 = (int *)(v5 + 32);
        do
        {
          if ( v15[1] != 1000 )
            break;
          LOBYTE(v12) = *((_BYTE *)Context + 948);
          LOBYTE(v13) = *((_BYTE *)Context + 949);
          LOBYTE(v11) = v12;
          v16 = *v15;
          if ( (_BYTE)v12 != (_BYTE)v13 )
          {
            do
            {
              v13 = Context[(unsigned __int8)v11 + 221];
              if ( (_DWORD)v13 != v16 )
              {
                v17 = (unsigned __int8)v12;
                LOBYTE(v12) = (v12 + 1) & 0xF;
                Context[v17 + 221] = v13;
              }
              LOBYTE(v13) = *((_BYTE *)Context + 949);
              LOBYTE(v11) = (v11 + 1) & 0xF;
            }
            while ( (_BYTE)v11 != (_BYTE)v13 );
          }
          v18 = v12;
          if ( (_BYTE)v12 != (_BYTE)v13 )
          {
            do
            {
              v19 = v18 & 0xF;
              v18 = (v18 + 1) & 0xF;
              Context[v19 + 221] = 1000;
            }
            while ( v18 != *((_BYTE *)Context + 949) );
          }
          *((_BYTE *)Context + 949) = v12;
          v14 = (unsigned int)(v14 + 1);
          v15 = (int *)(v5 + 32 + 8 * v14);
        }
        while ( *v15 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
        break;
      v20 = *((_QWORD *)Context + 120);
      v3 = (unsigned int)(v3 - 1);
      v21 = Context[v3 + 213];
      if ( Context[244] == 2000 )
      {
        v22 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qLLL(*(_QWORD *)(v20 + 672), v11, v12, v13, v30, *(_QWORD *)v20, v22, 232, Context[v3 + 213]);
        if ( v21 == 2066 )
        {
          *(_QWORD *)(v20 + 2096) = MEMORY[0xFFFFF78000000014];
          *(_BYTE *)(v20 + 2092) = v22 != 2015;
        }
        else if ( v21 == 2015 )
        {
          *(_QWORD *)(v20 + 2112) = MEMORY[0xFFFFF78000000014];
        }
        if ( v22 == 2015 )
        {
          *(_QWORD *)(v20 + 2120) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_Dx_NoWake(v20, 0LL, *(unsigned int *)(*(_QWORD *)(v20 + 432) + 48LL), v13);
        }
        else if ( v22 == 2066 )
        {
          *(_QWORD *)(v20 + 2104) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v20, v11, v12, v13);
        }
      }
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v21;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v33 + 8LL * (Context[v3 + 213] - v4));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, NewIrql);
    v28 = v32;
    Context[220] = v3;
  }
  return v28;
}
