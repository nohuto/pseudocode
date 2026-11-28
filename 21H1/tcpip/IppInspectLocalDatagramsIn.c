/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C006E540
 * Callers:
 *     IppProcessDeliverList @ 0x1C003A650 (IppProcessDeliverList.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006E0C0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C0096110 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C0192430 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C0099C70 (WfpHistogramInboundIncrement.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     IndicateDoSAttackAudit @ 0x1C012B834 (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        void *a3,
        unsigned int **a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        KSPIN_LOCK *a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r14
  int *v16; // rbx
  int v17; // eax
  __int64 DpcTimeCount; // rcx
  int *v19; // rax
  unsigned __int16 v20; // si
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v23; // rbx
  unsigned int v24; // r8d
  int v25; // eax
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rcx
  char v29; // dl
  int v30; // r10d
  char v31; // bl
  _DWORD *v32; // rax
  int v33; // edx
  char v34; // cl
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // ecx
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  int v46; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v50; // [rsp+C0h] [rbp-58h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( !*v16 )
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
LABEL_45:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  if ( v17 != 1 )
  {
    if ( v17 == 2 )
    {
      v19 = v16 + 4;
    }
    else
    {
      if ( v17 != 3 )
        goto LABEL_5;
      ++v16[26];
      v19 = v16 + 14;
    }
    goto LABEL_45;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v19 = v16 + 8;
LABEL_4:
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v20 = 2;
  else
    v20 = 23;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21;
  if ( a7 == 1
    && ((WfpHistogramInboundIncrement(
           0LL,
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21,
           (unsigned int)v13),
         v43 = a8[1] | (*a8 << 8),
         v43 == 2048)
     || v43 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v22, (unsigned int)v13);
    v23 = (unsigned int)v13;
    v41 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL)
        + ((4LL * *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v41 + 8) )
      v42 = *(unsigned int *)(v41 + 4LL * *(unsigned int *)(v41 + 12) + 24);
    else
      v42 = 0LL;
    if ( (unsigned int)v42 >= icmpPingHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * v13 + 7) = 0LL;
      IndicateDoSAttackAudit(v42, 1LL, 0LL);
    }
  }
  else
  {
    v23 = (unsigned int)v13;
    v24 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v24;
    if ( v24 != 100 * (v24 / 0x64) )
    {
LABEL_10:
      v25 = WfpProcessInTransportStackIndication(
              a7,
              v20,
              0,
              0,
              a2,
              a3,
              a4,
              a5,
              a6,
              a9,
              0,
              0,
              a12,
              0,
              a13,
              (__int64)a8,
              a11);
      goto LABEL_11;
    }
  }
  if ( !*((_DWORD *)gPerProcessorContext + 18 * v23 + 12) )
    goto LABEL_10;
  v44 = *((_QWORD *)gPerProcessorContext + 9 * v23 + 8);
  v45 = (4LL * *(unsigned int *)(v44 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v45 + *(_QWORD *)(v44 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *((_DWORD *)gPerProcessorContext + 18 * v23 + 12) = 0;
    IndicateDoSAttackAudit(v45, 0LL, *((_QWORD *)gPerProcessorContext + 9 * v23 + 7));
    goto LABEL_10;
  }
  ++*((_QWORD *)gPerProcessorContext + 9 * v23 + 7);
  v25 = 0;
LABEL_11:
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( !v26 )
    {
      v27 = 0;
      goto LABEL_14;
    }
    v46 = v26 - 1;
    if ( !v46 )
    {
      v27 = 3;
      goto LABEL_14;
    }
    if ( v46 == 1 )
    {
      v27 = 2;
      goto LABEL_14;
    }
  }
  v27 = 1;
LABEL_14:
  v28 = *(_QWORD *)(a12 + 8);
  v29 = *(_BYTE *)(a12 + 17) | 1;
  v30 = *(_DWORD *)(v28 + 136);
  if ( (v30 & 0x2000000) == 0 )
    v29 = *(_BYTE *)(a12 + 17);
  v31 = v29 | 2;
  if ( (v30 & 0x100000) == 0 )
    v31 = v29;
  v32 = (_DWORD *)WfpNblInfoGet(v28);
  if ( !v32 || (v33 = 1, (*v32 & 1) == 0) )
    v33 = 0;
  v34 = v31 | 4;
  if ( !v33 )
    v34 = v31;
  *(_BYTE *)(a12 + 17) = v34;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v50, 0, sizeof(v50));
    KeQueryDpcWatchdogInformation(&v50);
    v37 = v50.DpcTimeCount;
    v38 = 14LL;
    v39 = 12LL;
  }
  else if ( v36 == 2 )
  {
    v38 = 10LL;
    v37 = MEMORY[0xFFFFF78000000008];
    v39 = 8LL;
  }
  else
  {
    if ( v36 != 3 )
      return v27;
    --v35[26];
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    v38 = 20LL;
    v39 = 18LL;
  }
  v35[v38] = v37 + v35[v38] - v35[v39];
  return v27;
}
