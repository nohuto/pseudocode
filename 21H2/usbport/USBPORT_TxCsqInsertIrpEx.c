/*
 * XREFs of USBPORT_TxCsqInsertIrpEx @ 0x1C000B3C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000B7E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0014AAC (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_TxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, _DWORD *InsertContext)
{
  void (__fastcall **p_CsqAcquireLock)(_IO_CSQ *, unsigned __int8 *); // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  void (__fastcall *v9)(_IO_CSQ *, unsigned __int8 *); // rbp
  ULONG_PTR v10; // rdi
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r11
  ULONG_PTR v14; // r10
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  signed __int32 v20; // edx
  __int64 v21; // rax
  ULONG_PTR v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  BOOLEAN v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // r8
  BOOLEAN inserted; // al
  ULONG_PTR v33; // rbx
  _DWORD *v34; // [rsp+30h] [rbp-58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-50h] BYREF

  p_CsqAcquireLock = &Csq[-13].CsqAcquireLock;
  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  v5 = *((_QWORD *)p_CsqAcquireLock[2] + 8);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810121300;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = InsertContext;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  if ( InsertContext[12] != 1131967060 )
    goto LABEL_53;
  v7 = (char **)p_CsqAcquireLock[109];
  if ( *v7 != (char *)(p_CsqAcquireLock + 108) )
    __fastfail(3u);
  *(_QWORD *)InsertContext = p_CsqAcquireLock + 108;
  *((_QWORD *)InsertContext + 1) = v7;
  *v7 = (char *)InsertContext;
  p_CsqAcquireLock[109] = (void (__fastcall *)(_IO_CSQ *, unsigned __int8 *))InsertContext;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v34 = InsertContext;
  CurrentStackLocation->Control |= 1u;
  Irp->IoStatus.Status = 259;
  InsertContext[54] = 5;
  v9 = p_CsqAcquireLock[2];
  v10 = *((_QWORD *)v9 + 8);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 812740169;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = InsertContext;
  }
  if ( InsertContext[12] != 1131967060 )
LABEL_53:
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)InsertContext, 0x43787254uLL, 0LL);
  v12 = *((_QWORD *)InsertContext + 55);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 812929908;
    *(_QWORD *)(v15 + 8) = InsertContext;
    *(_QWORD *)(v15 + 16) = 23LL;
    *(_QWORD *)(v15 + 24) = 1LL;
    v14 = *((_QWORD *)v9 + 8);
  }
  if ( *(_DWORD *)v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v14, 0x4F444648uLL, 0LL);
  v16 = InsertContext[28];
  if ( v16 != 1 && v16 != 4 )
    ++*(_DWORD *)(v14 + 4368);
  v17 = ((unsigned __int8)InsertContext[154] + 1) & 0xF;
  InsertContext[154] = v17;
  v17 *= 2LL;
  InsertContext[2 * v17 + 155] = 23;
  InsertContext[2 * v17 + 156] = InsertContext[28];
  InsertContext[2 * v17 + 157] = 1;
  InsertContext[28] = 1;
  v18 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 829517385;
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 16) = v13;
    *(_QWORD *)(v19 + 24) = InsertContext;
  }
  v20 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 5256));
  InsertContext[90] = v20;
  InsertContext[114] = v20;
  InsertContext[50] = 0x40000000;
  v21 = *((_QWORD *)InsertContext + 29);
  if ( v21 )
    *(_DWORD *)(v21 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(v9, &v34, v10 + 4432);
  KeResetEvent((PRKEVENT)(v10 + 4448));
  v22 = v10 + 3456;
  if ( *(_DWORD *)(v22 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x63706458uLL, 0LL);
  v23 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 828994392;
    *(_QWORD *)(v24 + 8) = v22;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 0LL;
  }
  v25 = *(unsigned int *)(v22 + 316);
  if ( (_DWORD)v25 != 1 )
  {
    if ( (_DWORD)v25 != 2 )
    {
      if ( (_DWORD)v25 == 3 )
      {
        v31 = 7LL;
LABEL_39:
        v25 = 4LL;
        goto LABEL_36;
      }
      if ( (int)v25 <= 3 || (int)v25 > 5 && (_DWORD)v25 != 7 )
        return 0LL;
    }
    v31 = 7LL;
LABEL_36:
    USBPORT_Xdpc_iSetState(v9, v22, v31, v25);
    return 0LL;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
    && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(v22 + 88), 0LL, 0LL);
    v33 = *((_QWORD *)v9 + 8);
    v26 = inserted;
    USBPORT_AssertSig(v33);
    ++*(_DWORD *)(v33 + 6080);
  }
  else
  {
    v26 = KeInsertQueueDpc((PRKDPC)(v22 + 24), 0LL, 0LL);
  }
  if ( !v26 )
  {
    v31 = 9LL;
    goto LABEL_39;
  }
  v27 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 812929912;
    *(_QWORD *)(v28 + 8) = v22;
    *(_QWORD *)(v28 + 16) = 7LL;
    *(_QWORD *)(v28 + 24) = 2LL;
  }
  v29 = ((unsigned __int8)*(_DWORD *)(v22 + 320) + 1) & 7;
  *(_DWORD *)(v22 + 320) = v29;
  v29 *= 2LL;
  *(_DWORD *)(v22 + 8 * v29 + 324) = 7;
  *(_DWORD *)(v22 + 8 * v29 + 328) = *(_DWORD *)(v22 + 316);
  *(_DWORD *)(v22 + 8 * v29 + 332) = 2;
  *(_DWORD *)(v22 + 316) = 2;
  return 0LL;
}
