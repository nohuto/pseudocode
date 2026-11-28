/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C01F6B18
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C01823BC (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C014C0D8 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C01F68C4 (NtfsSyncTPMap.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // r15
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // si
  size_t v8; // rax
  _DWORD *PoolWithTag; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r8
  unsigned __int128 v20; // rtt
  unsigned int v21; // eax
  ULONG v22; // esi
  unsigned int v23; // edi
  PVOID v24; // rbx
  unsigned __int64 v25; // rax
  __int64 v26; // [rsp+40h] [rbp-D8h]
  PVOID v27; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v28; // [rsp+68h] [rbp-B0h]
  unsigned int v29; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-98h]
  _DWORD *v32; // [rsp+88h] [rbp-90h]
  PVOID v33; // [rsp+90h] [rbp-88h]
  __int64 v34; // [rsp+98h] [rbp-80h]
  unsigned __int64 v35; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v36; // [rsp+A8h] [rbp-70h]
  size_t Size; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v38; // [rsp+B8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-40h]
  char v41; // [rsp+120h] [rbp+8h]
  char v43; // [rsp+130h] [rbp+18h]
  unsigned int v44; // [rsp+138h] [rbp+20h]
  char *v45; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v32 = 0LL;
  v33 = 0LL;
  v34 = *(_QWORD *)(v3 + 0x2000);
  v4 = 0LL;
  v31 = 0LL;
  v35 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v35;
  v28 = v35;
  v6 = ((((unsigned int)((-v34 & (v34 + v35 - 1)) / v34) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v41 = 0;
  v43 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v29 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64LL;
    Size = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x4246744Eu);
    v32 = PoolWithTag;
    if ( PoolWithTag )
      break;
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 282400LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 282400LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483643;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = 16;
    v10 = (unsigned int)PoolWithTag[3];
    *(_DWORD *)((char *)PoolWithTag + v10) = 1;
    *(_DWORD *)((char *)PoolWithTag + v10 + 4) = 16;
    *(_DWORD *)((char *)PoolWithTag + v10 + 12) = 40;
    if ( v7 )
    {
      PoolWithTag[5] = 48;
      PoolWithTag[6] = 16;
      v11 = (unsigned int)PoolWithTag[5];
      *(_QWORD *)((char *)PoolWithTag + v11) = v4;
      *(_QWORD *)((char *)PoolWithTag + v11 + 8) = v5;
    }
    else
    {
      PoolWithTag[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v27) = 1;
    LODWORD(v26) = v29;
    v13 = NtfsDeviceIoControlAsync3(
            a1,
            *(_QWORD *)(v3 + 224),
            v3,
            v12,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v26,
            v27,
            0LL,
            &Irp);
    v44 = v13;
    if ( v13 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v13 = *((_DWORD *)Irp + 12);
      v44 = v13;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v13 == -1073741789 )
    {
      v5 >>= 1;
      v28 = v5;
      v36 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 282477LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 282477LL);
      }
      goto LABEL_14;
    }
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags && v44 < 0xFFFFFFED && v44 != -1073741802 && v44 + 2147483643 > 1 && v44 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v44, 282486LL);
      NtfsRaiseStatusInternal(a1, v44, 0, 0, 282486LL);
    }
    v14 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v14 < 0x24 || (v15 = PoolWithTag[8], v15 < 0x20) || (unsigned int)v14 + v15 > v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 282498LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 282498LL);
    }
    v16 = (__int64)PoolWithTag + v14;
    v45 = (char *)PoolWithTag + v14;
    if ( v41 )
    {
      v17 = *(_QWORD *)(v16 + 8);
      if ( v17 != v34 )
      {
        v34 = *(_QWORD *)(v16 + 8);
        v40 = v17;
        v4 = 0LL;
        v31 = 0LL;
        v38 = 0LL;
        v5 = v35;
        v28 = v35;
        v36 = v35;
        v7 = 0;
        v41 = 0;
        v6 = ((((unsigned int)((-v17 & (v17 + v35 - 1)) / v17) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v32 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v43 )
      break;
    *(_DWORD *)(v3 + 8204) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8176));
    RtlSetBit((PRTL_BITMAP)(v3 + 8176), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v43 = 1;
LABEL_38:
    NtfsSyncTPMap(a1, v4, v16);
    *(_DWORD *)(v3 + 8204) &= ~1u;
    v4 += *(_QWORD *)(v16 + 16) + *(_QWORD *)(v16 + 8) * *(unsigned int *)(v16 + 24);
    v31 = v4;
    v38 = v4;
    if ( v4 >= v35 )
      goto LABEL_41;
    if ( v5 + v4 > v35 )
    {
      v5 = v35 - v4;
      v28 = v35 - v4;
      v36 = v35 - v4;
    }
LABEL_14:
    v7 = 1;
    v41 = 1;
  }
  if ( v4 )
    goto LABEL_38;
  v18 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v19 = *(_QWORD *)(v3 + 8224);
  if ( v19 == -1LL )
  {
    v19 = *(_QWORD *)(v16 + 16);
    *(_QWORD *)(v3 + 8224) = v19;
    *(_QWORD *)(v3 + 8216) = v19;
  }
  if ( !(v19 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v18 < v19 )
    {
      v21 = 0;
    }
    else
    {
      *(_QWORD *)&v20 = v18 - v19;
      *((_QWORD *)&v20 + 1) = v19 % *(unsigned int *)(v3 + 356);
      v21 = (v19 != 0) + (unsigned int)(v20 / *(unsigned __int64 *)(v3 + 0x2000));
    }
    v22 = v21 + 1;
    v23 = (((v21 + 8) >> 3) + 3) & 0xFFFFFFFC;
    v24 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v23, 0x4246744Eu);
    v33 = v24;
    memset(v24, 0, v23);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8176), (PULONG)v24, v22);
    v33 = 0LL;
    v25 = *(_QWORD *)(v3 + 8224);
    if ( v22 <= 1 )
    {
      if ( v18 >= v25 )
        v18 = *(_QWORD *)(v3 + 8224);
      *(_QWORD *)(v3 + 8224) = v18;
    }
    else
    {
      *(_QWORD *)(v3 + 8232) = (v18 - v25) % *(_QWORD *)(v3 + 0x2000);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8176), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v5 = v28;
    v16 = (__int64)v45;
    v4 = v31;
    goto LABEL_38;
  }
LABEL_41:
  ExFreePoolWithTag(PoolWithTag, 0);
}
