/*
 * XREFs of TxfThawRmsWorker @ 0x1C0057760
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfSeekNextRm @ 0x1C014F988 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA18 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C0260FB0 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  _OWORD *v4; // rax
  char *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r14
  ULONG_PTR v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-318h]
  __int64 v14; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v15[5]; // [rsp+40h] [rbp-2F8h] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v17; // [rsp+88h] [rbp-2B0h]
  _OWORD v18[2]; // [rsp+90h] [rbp-2A8h] BYREF
  int v19[152]; // [rsp+B0h] [rbp-288h] BYREF

  v15[2] = (unsigned __int64)StartContext;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v19, 0, 0x258uLL);
  v3 = *StartContext;
  v15[3] = *StartContext;
  v14 = 0LL;
  memset(v18, 0, 24);
  v4 = (_OWORD *)StartContext[1];
  if ( v4 )
  {
    *(_OWORD *)((char *)v18 + 8) = *v4;
    v5 = (char *)v18 + 8;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)&v18[0] = v5;
  v8 = IoSetActivityIdThread(v5, v2);
  v15[4] = v8;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, *(const GUID **)&v18[0], v7, (__int64)Timeout);
  }
  v15[1] = (unsigned __int64)v19;
  v15[0] = (unsigned __int64)v19;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v15) )
    *(_WORD *)(v15[0] + 2) = 600;
  v9 = NtfsInitializeTopLevelIrp((__int64)v16, 3, v3);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v9);
  NtfsSetIrpContextVcb((__int64)v19, v3);
  v19[3] |= 0x10001u;
  v19[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v3, &v14);
  while ( v14 )
  {
    TxfThawRmForSnapshot((int)v19);
    TxfSeekNextRm(&v14);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6568));
  *(_BYTE *)(v3 + 6624) = 0;
  KeSetEvent((PRKEVENT)(v3 + 6632), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 6568));
  v19[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v19, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_COMPLETE, *(const GUID **)&v18[0], v11, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v8);
}
