/*
 * XREFs of NtfsSetTPMap @ 0x1C01F9E50
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C0115960 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C016010C (NtfsIsNoSpaceForReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019ABA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iiiii @ 0x1C0044A88 (WPP_SF_iiiii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0144CAC (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C01FA72C (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // rdi
  _OWORD *v8; // r13
  int v9; // esi
  __int64 v10; // r12
  bool v11; // zf
  char v12; // cl
  __int64 v13; // rsi
  unsigned __int64 v14; // r8
  ULONG v15; // r9d
  unsigned __int64 v16; // rax
  unsigned int v17; // r14d
  int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  ULONG v22; // r10d
  ULONG v23; // r8d
  unsigned int v24; // ecx
  ULONG v25; // r11d
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v29; // [rsp+40h] [rbp-D8h]
  PVOID v30; // [rsp+48h] [rbp-D0h]
  unsigned int v31; // [rsp+60h] [rbp-B8h]
  ULONG v32; // [rsp+64h] [rbp-B4h]
  ULONG StartingIndex; // [rsp+68h] [rbp-B0h]
  ULONG v34; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+80h] [rbp-98h] BYREF
  __int64 v36; // [rsp+88h] [rbp-90h]
  _OWORD *v37; // [rsp+90h] [rbp-88h]
  __int64 v38; // [rsp+98h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+A0h] [rbp-78h]
  __int64 v40; // [rsp+A8h] [rbp-70h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-50h]
  __int64 v43; // [rsp+D0h] [rbp-48h]
  __int64 *v44; // [rsp+D8h] [rbp-40h]
  int NumberToSet; // [rsp+120h] [rbp+8h]
  __int64 NumberToSeta; // [rsp+120h] [rbp+8h]
  __int64 v47; // [rsp+128h] [rbp+10h]
  __int64 v48; // [rsp+130h] [rbp+18h]

  v48 = a3;
  v47 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v37 = 0LL;
  v9 = -1073741697;
  v31 = -1073741697;
  v36 = a3;
  v10 = a3;
  v38 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = v10 == 0;
    if ( v10 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 488);
    v13 = v5 << v12;
    v42 = v5 << v12;
    v40 = v4 << v12;
    v43 = v4 << v12;
    v14 = *(_QWORD *)(v7 + 8224);
    if ( v5 << v12 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(v7 + 0x2000));
    StartingIndex = v15;
    v34 = v15;
    v16 = (v4 << v12) + v13 - 1;
    if ( v16 < v14 )
      v17 = 0;
    else
      v17 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v7 + 0x2000));
    NumberToSet = v17 - v15 + 1;
    v32 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8176), v15, NumberToSet);
    if ( !v32 )
    {
      v9 = 0;
      v31 = 0;
      goto LABEL_11;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 16);
      if ( (v18 & 0x80u) != 0
        && v36 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v18 & 0x100000) == 0 )
      {
        WPP_SF_iiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v37 = v8;
    }
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    *(_DWORD *)v8 = 28;
    *((_DWORD *)v8 + 1) = -2147483636;
    *((_DWORD *)v8 + 5) = 32;
    *((_DWORD *)v8 + 6) = 16;
    v19 = (__int64 *)((char *)v8 + *((unsigned int *)v8 + 5));
    v44 = v19;
    *v19 = v13;
    v19[1] = v40;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v30) = 1;
    LODWORD(v29) = 0;
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_QWORD *)(v7 + 224),
           v7,
           v20,
           (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
           (__int64)&Event,
           (__int64)v8,
           0x30u,
           v29,
           v30,
           0LL,
           &Irp);
    v31 = v9;
    if ( v9 < 0 )
      goto LABEL_32;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v9 = *((_DWORD *)Irp + 12);
    v31 = v9;
    IoFreeIrp(Irp);
    Irp = 0LL;
    if ( v9 == -1073741637 )
      goto LABEL_32;
    v21 = *(_DWORD *)(v7 + 8204);
    if ( (v21 & 2) == 0 )
      *(_DWORD *)(v7 + 8204) = v21 | 2;
    if ( v9 != -1073740703 )
    {
LABEL_32:
      v22 = v34;
      v23 = NumberToSet;
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(640LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 504);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 282161LL);
      v9 = -1073741697;
      v31 = -1073741697;
      v4 = v48;
      v8 = v37;
      v22 = StartingIndex;
      v23 = NumberToSet;
      v10 = v38;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v24 = *(_DWORD *)(v7 + 8176);
        v25 = v32;
        if ( v17 == v24 - 1 && v24 > 1 && !_bittest64(*(const signed __int64 **)(v7 + 8184), v17) )
        {
          v25 = v32 - 1;
          *(_QWORD *)(v7 + 288) += *(_QWORD *)(v7 + 8232) / (unsigned __int64)*(unsigned int *)(v7 + 356);
        }
        *(_QWORD *)(v7 + 288) += v25 * *(_DWORD *)(v7 + 8200);
        RtlSetBits((PRTL_BITMAP)(v7 + 8176), v22, v23);
      }
      v9 = 0;
      v31 = 0;
    }
    if ( v9 >= 0 )
    {
LABEL_11:
      v10 -= v4;
      v38 = v10;
      v5 = v4 + v47;
      v47 += v4;
      if ( v10 < v4 )
        v4 = v10;
      v48 = v4;
    }
    else
    {
      if ( v4 <= 1 )
      {
        v11 = v10 == 0;
        break;
      }
      v4 /= 2LL;
      v48 = v4;
      v5 = v47;
    }
  }
  if ( v11 )
  {
    v9 = 0;
    v31 = 0;
  }
  else
  {
    v4 = v36;
    if ( (a4 & 1) == 0 )
    {
      NumberToSeta = *(_QWORD *)(v7 + 288);
      v26 = NumberToSeta + *(_QWORD *)(v7 + 304) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 296);
      if ( v26 >= v36 )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 282262LL);
      }
      if ( (*(_DWORD *)(v7 + 8204) & 1) != 0 )
      {
        NtfsUpdateTPInfo(a1);
        v27 = *(_QWORD *)(v7 + 288);
        if ( v27 > NumberToSeta && v27 - NumberToSeta + v26 >= v4 )
        {
          *(_DWORD *)(a1 + 16) |= 0x80u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 282283LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v10 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v4 << *(_BYTE *)(v7 + 488));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8208));
  if ( NtfsStatusDebugFlags
    && v31 != 294
    && v31
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741608
    && v31 != -1073741802
    && v31 + 2147483643 > 1
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v31, 282311LL);
  }
  return v31;
}
