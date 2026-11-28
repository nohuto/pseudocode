/*
 * XREFs of IppNotifyCompartmentChangeToNlClients @ 0x1C0169518
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0168C20 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppFindOrCreateCompartmentById @ 0x1C01690E4 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppNotifyCompartmentChangeToNlClients(int *a1, char a2)
{
  __int64 v2; // rbx
  int v5; // ebp
  _QWORD *i; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+2Ch] [rbp-2Ch]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v2 + 464); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v2 + 464) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 456));
      KeLowerIrql(NewIrql);
      return (unsigned int)v5;
    }
    v7 = i - 2;
    if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                 + 532LL
                                                 + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
      break;
LABEL_11:
    ;
  }
  v8 = v7[5];
  if ( !*(_QWORD *)(v8 + 128) || !*(_QWORD *)(v8 + 136) )
  {
LABEL_10:
    IppDereferenceNlClient(i - 2);
    goto LABEL_11;
  }
  v12 = v7[4];
  v9 = *a1;
  v14 = 0;
  v13 = v9;
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 456));
  KeLowerIrql(NewIrql);
  v10 = v7[5];
  if ( a2 )
    v5 = (*(__int64 (__fastcall **)(__int64 *))(v10 + 128))(&v12);
  else
    (*(void (__fastcall **)(__int64 *))(v10 + 136))(&v12);
  if ( v5 >= 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v2 + 448), &NewIrql);
    goto LABEL_10;
  }
  IppDereferenceNlClient(i - 2);
  return (unsigned int)v5;
}
