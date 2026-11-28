/*
 * XREFs of IpGetAllRouteParameters @ 0x1C003E930
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C003F3AC (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C0092974 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C009A348 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  int *v2; // r13
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  int v5; // r14d
  unsigned int v6; // r14d
  int ThreadObjectCompartmentId; // r15d
  KIRQL v8; // r12
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r8
  unsigned __int8 v12; // r12
  __int64 v13; // rcx
  unsigned __int8 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  int *v17; // rdx
  int v18; // ecx
  int v19; // ecx
  const NPI_MODULEID *v20; // rax
  int v21; // r14d
  KIRQL v22; // r13
  _QWORD **v23; // rcx
  _QWORD *i; // rax
  _DWORD *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // r9
  _DWORD *v28; // r15
  KIRQL v29; // al
  unsigned int LockArray_high; // ecx
  unsigned int v31; // r14d
  __int64 v32; // r14
  _QWORD *v33; // r13
  __int64 v34; // r12
  _QWORD *v35; // r14
  _QWORD *v36; // r14
  volatile signed __int32 *v37; // r14
  volatile signed __int32 *v38; // rdi
  const NPI_MODULEID *v39; // rax
  bool v40; // zf
  char v41; // al
  _QWORD *v42; // r13
  volatile signed __int32 *v43; // rdi
  KIRQL v44; // r12
  unsigned int v45; // r14d
  unsigned int v46; // r9d
  __int64 v47; // r15
  _QWORD **v48; // rcx
  _QWORD *j; // rdx
  int v50; // r8d
  int v51; // eax
  int v52; // r11d
  volatile signed __int32 *v53; // r14
  KIRQL v54; // al
  unsigned int v55; // r12d
  __int64 v56; // r15
  volatile signed __int32 *v57; // r15
  volatile signed __int32 v58; // eax
  _QWORD *InterfaceForThread; // rax
  __int64 v61; // rdx
  __int64 v62; // r9
  void *v63; // rbx
  _DWORD *v64; // rdi
  int UnicastRoute; // edi
  unsigned int v66; // ebx
  int v67; // [rsp+30h] [rbp-D8h]
  __int64 NewIrql; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v70; // [rsp+58h] [rbp-B0h] BYREF
  int v71; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v72; // [rsp+68h] [rbp-A0h] BYREF
  int v73; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v74; // [rsp+70h] [rbp-98h]
  __int64 v75; // [rsp+78h] [rbp-90h] BYREF
  int *v76; // [rsp+80h] [rbp-88h]
  void *Buf1; // [rsp+88h] [rbp-80h]
  _QWORD *v78; // [rsp+90h] [rbp-78h]
  __int128 v79; // [rsp+98h] [rbp-70h] BYREF
  int *v80; // [rsp+A8h] [rbp-60h]
  int *v81; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v82; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v83; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+130h] [rbp+28h] BYREF
  __int128 v89; // [rsp+148h] [rbp+40h] BYREF
  __int64 v90; // [rsp+158h] [rbp+50h]
  __int128 v91; // [rsp+160h] [rbp+58h]
  __int64 v92; // [rsp+170h] [rbp+68h]
  _QWORD v93[6]; // [rsp+178h] [rbp+70h] BYREF
  __int128 v94; // [rsp+1A8h] [rbp+A0h]
  __int64 v95; // [rsp+1B8h] [rbp+B0h]
  _BYTE v96[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v3 = 0LL;
  v78 = a1;
  v70 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v81 = v2;
  LODWORD(v69) = 0;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  WORD2(NewIrql) = 0;
  memset(v93, 0, 24);
  v6 = 8 * v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v93, (char *)v93 + 4);
  ThreadObjectCompartmentId = HIDWORD(v93[0]);
  if ( !HIDWORD(v93[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 19828) - 1)));
  v10 = *v9;
  if ( *v9 != v9 )
  {
    while ( 1 )
    {
      v3 = v10 - 6;
      if ( *((_DWORD *)v10 - 12) == ThreadObjectCompartmentId )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
      {
        v3 = 0LL;
        goto LABEL_10;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v3 + 8);
  }
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
  KeLowerIrql(v8);
  v11 = 0LL;
  if ( v3 )
  {
    *(_OWORD *)&v93[1] = *(_OWORD *)((char *)v3 + 4);
    if ( *((int *)v3 + 8) <= 0 )
      goto LABEL_104;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v3[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v3);
      v11 = 0LL;
    }
  }
  if ( (char *)v4 == Ipv4Global )
  {
    v12 = *((_BYTE *)v2 + 8);
    v13 = 6LL;
    v14 = *((_BYTE *)v2 + 16);
    v15 = 10LL;
    v16 = 12LL;
  }
  else
  {
    v12 = *((_BYTE *)v2 + 20);
    v13 = 10LL;
    v14 = *((_BYTE *)v2 + 38);
    v15 = 14LL;
    v16 = 22LL;
  }
  v74 = (__int64)v2 + v16;
  v17 = &v2[v13];
  Buf1 = &v2[v15];
  v80 = &v2[v13];
  v76 = v2 + 1;
  v18 = *((_DWORD *)v78 + 8);
  if ( !v18 )
  {
    if ( (!v14 || v12 == v6) && v12 <= v6 && v14 <= v6 )
    {
      LOBYTE(v11) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v4, v93, v11, v17);
      v63 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v64 = (_DWORD *)*InterfaceForThread;
        if ( !*v2 || *v2 == *v64 )
        {
          LOBYTE(v62) = v14;
          LOBYTE(v61) = v12;
          (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, char *))(v4 + 176))(
            v2 + 1,
            v61,
            v74,
            v62,
            v96,
            (char *)&NewIrql + 4);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v96,
                           WORD2(NewIrql),
                           (_DWORD)v64,
                           (_DWORD)v63,
                           (__int64)Buf1,
                           (__int64)&v70);
          IppDereferenceInterface(v63);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v38 = v70;
          if ( v70 )
            goto LABEL_118;
        }
        else
        {
          IppDereferenceInterface(InterfaceForThread);
        }
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  v19 = v18 - 1;
  if ( !v19 )
    goto LABEL_65;
  if ( v19 != 1 || v14 && v12 != v6 || v12 > v6 || v14 > v6 )
    return 3221225485LL;
  v20 = *(const NPI_MODULEID **)(v4 + 32);
  if ( v20 == &NPI_MS_IPV4_MODULEID || (LOBYTE(NewIrql) = 1, v20 == &NPI_MS_IPV6_MODULEID) )
    LOBYTE(NewIrql) = 0;
  v21 = *v2;
  LODWORD(v69) = *v2;
  if ( !(_DWORD)v69 )
    v21 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v22 = KfRaiseIrql(2u);
  memset(&v85, 0, sizeof(v85));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19840), &v85);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  v23 = (_QWORD **)(*(_QWORD *)(v4 + 19832) + 16LL * (v21 & (unsigned int)(*(_DWORD *)(v4 + 19828) - 1)));
  for ( i = *v23; ; i = (_QWORD *)*i )
  {
    if ( i == v23 )
    {
      v25 = 0LL;
      goto LABEL_36;
    }
    v25 = i - 6;
    if ( *((_DWORD *)i - 12) == v21 )
      break;
  }
  _InterlockedIncrement(v25 + 8);
LABEL_36:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
  KeLowerIrql(v22);
  if ( v25 )
  {
    if ( !(_BYTE)NewIrql )
    {
      memset(&v93[3], 0, 24);
      if ( HIDWORD(v93[0]) != *v25
        && (LODWORD(v93[0]) != -1 || *(_OWORD *)&v93[1] != *(_OWORD *)(v25 + 1) && HIDWORD(v93[0]) != 1) )
      {
LABEL_61:
        if ( (int)v25[8] > 0 )
        {
          if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v25);
          v38 = v70;
          if ( !v70 )
            goto LABEL_65;
LABEL_118:
          v66 = IppFillUnicastRouteData(
                  v4,
                  (_DWORD)v38,
                  1,
                  *((_DWORD *)v78 + 8) != 0 ? (unsigned int)v81 : 0,
                  v78[5],
                  v78[7],
                  v78[9]);
          v82 = v38;
          if ( _InterlockedExchangeAdd(v38 + 8, 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v82);
          return v66;
        }
LABEL_104:
        KeBugCheck(0x1Cu);
      }
    }
    LOBYTE(v27) = v14;
    LOBYTE(v26) = v12;
    (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, char *))(v4 + 176))(
      v76,
      v26,
      v74,
      v27,
      v96,
      (char *)&NewIrql + 4);
    v28 = v25 + 48;
    v71 = WORD2(NewIrql);
    v72 = 2;
    v90 = 0LL;
    v79 = 0LL;
    v89 = 0LL;
    v29 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v31 = v25[50];
    LOBYTE(NewIrql) = v29;
    v76 = (int *)LockArray_high;
    v32 = ((LockArray_high & v31) + 1LL) << 6;
    memset(&v86, 0, sizeof(v86));
    _InterlockedIncrement((_DWORD *)((char *)v25 + v32 + 192));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 24) )
    {
      _InterlockedDecrement((_DWORD *)((char *)v28 + v32));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 24, &v86);
      _InterlockedIncrement((_DWORD *)((char *)v28 + v32));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
    }
    if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v25 + 64), v96, (unsigned __int16)v71, &v89, &v79) )
      goto LABEL_57;
    v33 = (_QWORD *)v79;
    v34 = *((_QWORD *)v25 + 5);
    v35 = (_QWORD *)v79;
    while ( v80 && *(_QWORD *)v80 != *(_QWORD *)(v35[6] + 16LL)
         || Buf1 && memcmp(Buf1, v35 + 20, *(unsigned __int16 *)(*(_QWORD *)(v34 + 16) + 6LL)) )
    {
      v35 = (_QWORD *)(v35[1] - 8LL);
      if ( v35 == v33 )
      {
        v35 = 0LL;
        break;
      }
    }
    if ( !v35 || (v36 = (_QWORD *)v35[1], v36 == v33 + 1) )
    {
LABEL_57:
      LOWORD(v67) = 0;
      PtEnumOverTable(*((_QWORD *)v25 + 64), v96, &v71, 0LL, 0LL, v67, &v72, &v79, NewIrql);
      if ( v72 < 2 )
      {
        v37 = 0LL;
        goto LABEL_60;
      }
      v37 = (volatile signed __int32 *)*((_QWORD *)&v79 + 1);
    }
    else
    {
      v37 = (volatile signed __int32 *)(v36 - 1);
    }
    _InterlockedIncrement(v37 + 8);
LABEL_60:
    _InterlockedDecrement(&v28[16 * ((unsigned int)v76 & v25[50]) + 16]);
    KeLowerIrql(NewIrql);
    v70 = v37;
    goto LABEL_61;
  }
LABEL_65:
  v39 = *(const NPI_MODULEID **)(v4 + 32);
  if ( v39 == &NPI_MS_IPV4_MODULEID || (v40 = v39 == &NPI_MS_IPV6_MODULEID, v41 = 1, v40) )
    v41 = 0;
  v42 = v93;
  if ( v41 )
    v42 = 0LL;
  while ( 1 )
  {
    v43 = 0LL;
    if ( v42 )
    {
      if ( *(_DWORD *)v42 != -1 && *((_DWORD *)v42 + 1) == (_DWORD)v69 )
        return 2147483674LL;
    }
    v44 = KfRaiseIrql(2u);
    memset(&v87, 0, sizeof(v87));
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19840), &v87);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
    }
    v45 = *(_DWORD *)(v4 + 19828);
    v46 = 0;
    if ( v45 )
    {
      v47 = *(_QWORD *)(v4 + 19832);
      while ( 1 )
      {
        v48 = (_QWORD **)(v47 + 16LL * v46);
        for ( j = *v48; j != v48; j = (_QWORD *)*j )
        {
          v50 = *((_DWORD *)j - 12);
          v51 = v69;
          if ( v50 <= (int)v69 )
            continue;
          if ( v42 )
          {
            v94 = 0LL;
            v95 = 0LL;
            v52 = *((_DWORD *)v42 + 1);
            if ( v52 != v50 )
            {
              if ( *(_DWORD *)v42 != -1
                || (v42[1] != *(_QWORD *)((char *)j - 44) || v42[2] != *(_QWORD *)((char *)j - 36)) && v52 != 1 )
              {
                continue;
              }
              v51 = v69;
            }
          }
          if ( !v43 || v50 < *v43 )
          {
            v43 = (volatile signed __int32 *)(j - 6);
            if ( v50 == v51 + 1 )
              goto LABEL_92;
          }
        }
        if ( ++v46 >= v45 )
        {
LABEL_92:
          if ( v43 )
            _InterlockedIncrement(v43 + 8);
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
    KeLowerIrql(v44);
    if ( !v43 )
      return 2147483674LL;
    LODWORD(v75) = 0;
    v73 = 2;
    v53 = v43 + 48;
    v92 = 0LL;
    v83 = 0LL;
    v91 = 0LL;
    v54 = KfRaiseIrql(2u);
    v55 = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(NewIrql) = v54;
    v56 = ((v55 & v43[50]) + 1LL) << 6;
    memset(&v88, 0, sizeof(v88));
    _InterlockedIncrement((volatile signed __int32 *)((char *)v43 + v56 + 192));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v43 + 24) )
    {
      _InterlockedDecrement((volatile signed __int32 *)((char *)v53 + v56));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43 + 24, &v88);
      _InterlockedIncrement((volatile signed __int32 *)((char *)v53 + v56));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
    }
    v57 = 0LL;
    LOWORD(v67) = 0;
    PtEnumOverTable(*((_QWORD *)v43 + 64), 0LL, &v75, 0LL, 0LL, v67, &v73, &v83, NewIrql);
    if ( v73 )
    {
      v57 = (volatile signed __int32 *)v83;
      _InterlockedIncrement((volatile signed __int32 *)(v83 + 32));
    }
    _InterlockedDecrement(&v53[16 * (v55 & v43[50]) + 16]);
    KeLowerIrql(NewIrql);
    v58 = *v43;
    v70 = v57;
    LODWORD(v69) = v58;
    if ( *((int *)v43 + 8) <= 0 )
      goto LABEL_104;
    if ( _InterlockedExchangeAdd(v43 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v43 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v43);
    if ( v57 )
    {
      v38 = v70;
      goto LABEL_118;
    }
  }
}
