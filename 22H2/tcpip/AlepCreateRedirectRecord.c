/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C0130000
 * Callers:
 *     AleInspectConnectRequest @ 0x1C000FCE8 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C012E730 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0096390 (WfpHashtableInsert.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     AleRedirectRecordFree @ 0x1C012F370 (AleRedirectRecordFree.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C012FFCC (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C0130790 (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        PKSPIN_LOCK *a9)
{
  bool v12; // zf
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rax
  PKSPIN_LOCK v18; // rsi
  unsigned int v19; // ebx
  size_t v20; // r8
  __int64 v21; // rax
  _DWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rax
  KSPIN_LOCK v26; // rax
  KSPIN_LOCK v27; // rax
  PKSPIN_LOCK v28; // rbx
  PKSPIN_LOCK *v29; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp+30h] BYREF

  SpinLocka = 0LL;
  v12 = SpinLock[6] == 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (!v12 || (SpinLock[8] & 0x10) != 0) && !*((_QWORD *)SpinLock + 87) )
  {
    v14 = AlepInitializeProxyMapping(SpinLock);
    if ( v14 )
    {
      LODWORD(v16) = WfpReportSysErrorAsNtStatus(v15, (int)"AlepInitializeProxyMapping", v14);
      return (unsigned int)v16;
    }
  }
  v17 = WfpPoolAllocNonPaged(0x1D0uLL, 0x6C637241u, &SpinLocka);
  LODWORD(v16) = v17;
  if ( v17 )
  {
    v28 = SpinLocka;
  }
  else
  {
    v18 = SpinLocka;
    KeInitializeSpinLock(SpinLocka);
    *((_DWORD *)v18 + 2) = 0;
    LODWORD(v16) = 0;
    v18[7] = 0LL;
    v18[8] = 0LL;
    v18[6] = 0LL;
    v19 = 28;
    v20 = 28LL;
    if ( *Src != 23 )
      v20 = 16LL;
    memmove(v18 + 9, Src, v20);
    if ( *a3 != 23 )
      v19 = 16;
    memmove(v18 + 25, a3, v19);
    v21 = a5;
    v22 = (_DWORD *)v18 + 91;
    *((_DWORD *)v18 + 82) = a4;
    v18[42] = v21;
    v18[43] = a6;
    v23 = 4LL;
    v18[44] = a7;
    v24 = a8;
    v18[52] = 0LL;
    v18[53] = 0LL;
    v18[54] = 0LL;
    v18[55] = 0LL;
    v18[56] = 0LL;
    v18[57] = v24;
    v25 = v18 + 48;
    do
    {
      *v22++ = 0;
      *v25++ = 0LL;
      --v23;
    }
    while ( v23 );
    v18[52] = *((_QWORD *)SpinLock + 9);
    *((_DWORD *)v18 + 90) = 1;
    v26 = *((_QWORD *)SpinLock + 54);
    if ( v26 )
    {
      v18[6] = v26;
    }
    else
    {
      v18[7] = *((_QWORD *)SpinLock + 61) + 8LL;
      v27 = *((_QWORD *)SpinLock + 61);
      v18[8] = v27;
      WfpAleIncrementWaitRefEx(v27 + 72, 1);
      v18 = SpinLocka;
    }
    if ( SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 )
    {
      v28 = 0LL;
      *((_WORD *)v18 + 20) = 256;
      SpinLocka = 0LL;
      *((_QWORD *)SpinLock + 54) = v18;
      goto LABEL_24;
    }
    *((_BYTE *)v18 + 41) = 0;
    v18[4] = AlepComputeRedirectRecordSignature((unsigned __int8 *)Src);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( SpinLock[2] )
      ;
    v28 = SpinLocka;
    v16 = WfpHashtableInsert(
            *((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 87),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(SpinLocka + 2));
    if ( !v16 )
    {
      *((_BYTE *)v28 + 40) = 1;
      WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v16 )
    {
LABEL_24:
      v29 = a9;
      if ( a9 )
      {
        if ( !v28 )
          return (unsigned int)v16;
        _InterlockedIncrement((volatile signed __int32 *)v28 + 90);
        v28 = 0LL;
        *v29 = SpinLocka;
        SpinLocka = 0LL;
      }
    }
  }
  if ( v28 )
  {
    if ( *((_BYTE *)v28 + 40) )
      RtlRemoveEntryHashTable(
        *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 87),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v28 + 2),
        0LL);
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v16;
}
