/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C003E3A0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IpFlcReceivePackets @ 0x1C00405E0 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C015E570 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C0169F2C (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016F2EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016F70C (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0039C90 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003DCC0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppDiscardReceivedPackets @ 0x1C007F064 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C0154D3C (IppCleanupPathPrimitive.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015D66C (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016EFF4 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, bool a3, char a4)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rsi
  _QWORD *v9; // r12
  __int64 v10; // rdi
  int *v11; // rbx
  int v12; // eax
  unsigned int v13; // r14d
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rbx
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rdi
  __int64 v28; // r9
  __int64 *v29; // rax
  __int64 v30; // rbx
  _QWORD *v31; // rdx
  _DWORD *v32; // rcx
  bool v33; // zf
  int *v34; // rbx
  int v35; // eax
  ULONG LockArray_high; // eax
  __int64 v37; // rdi
  char *v38; // rbx
  char *v39; // rbx
  char *v40; // rbx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  _DWORD *v46; // rcx
  bool v47; // zf
  _QWORD *i; // rbx
  __int64 v49; // rcx
  int v50; // [rsp+20h] [rbp-79h]
  KIRQL v51; // [rsp+40h] [rbp-59h]
  char v52; // [rsp+41h] [rbp-58h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-55h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+48h] [rbp-51h]
  __int64 v55; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v56; // [rsp+58h] [rbp-41h]
  __int64 v57; // [rsp+60h] [rbp-39h]
  int v58; // [rsp+68h] [rbp-31h]
  int v59; // [rsp+6Ch] [rbp-2Dh]
  __int64 v60; // [rsp+70h] [rbp-29h]
  _QWORD *v61[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v62; // [rsp+88h] [rbp-11h] BYREF
  _QWORD *v63; // [rsp+90h] [rbp-9h] BYREF
  __int64 v64; // [rsp+98h] [rbp-1h]
  _QWORD *v65[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v66; // [rsp+B0h] [rbp+17h] BYREF
  __int64 *v67; // [rsp+B8h] [rbp+1Fh]
  bool v69; // [rsp+110h] [rbp+77h]

  v69 = a3;
  v51 = 0;
  v62 = 0LL;
  ProcNumber = 0;
  v6 = *(_QWORD *)(a1 + 8);
  v57 = v6;
  v60 = *(_QWORD *)v6;
  v7 = *(_QWORD *)(v60 + 40);
  if ( !a3 )
  {
    v51 = KfRaiseIrql(2u);
    v69 = v51 == 2;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v8 = *((_QWORD *)qword_1C0209CC0 + CurrentProcessorNumber);
  v9 = (_QWORD *)(*(_QWORD *)(v7 + 20320) + 192LL * CurrentProcessorNumber);
  v33 = (*(_BYTE *)(v6 + 408) & 1) == 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v64 = v10;
  if ( !v33 || *(_DWORD *)(v8 + 20996) == 3 )
  {
    if ( !v69 )
      KeLowerIrql(v51);
    for ( i = a2; i; i = (_QWORD *)*i )
    {
      v49 = i[1];
      ++*(_QWORD *)(v10 + 48);
      ++*v9;
      *(_QWORD *)(v10 + 56) += *(unsigned int *)(v49 + 24);
      v9[1] += *(unsigned int *)(v49 + 24);
      IppDiscardReceivedPackets(v7, 10, 0, a1, v50);
      *((_DWORD *)i + 35) = -1073741285;
    }
    NetioDereferenceNetBufferListChain(a2, v69);
    return;
  }
  v11 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v12 = *v11;
  if ( *v11 )
  {
    if ( v12 == 1 )
    {
      ++v11[32];
    }
    else if ( v12 == 2 )
    {
      ++v11[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v11 + 2)) )
    {
      *((_QWORD *)v11 + 1) = MEMORY[0xFFFFF78000000008];
      *v11 = 2;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
    }
    else
    {
      *v11 = 1;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
      *((_OWORD *)v11 + 7) = 0LL;
      v11[32] = 1;
    }
    v11[28] = 1;
  }
  ++*(_DWORD *)(v8 + 20996);
  do
  {
    v56 = &v55;
    v55 = 0LL;
    v61[1] = v61;
    v13 = 0;
    v61[0] = 0LL;
    v65[1] = v65;
    v67 = &v66;
    v65[0] = 0LL;
    v66 = 0LL;
    v14 = *(_QWORD *)(v57 + 96);
    if ( !v14
      || *(_BYTE *)(v14 + 40)
      || (v52 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 16), 1u)) )
    {
      v52 = 0;
    }
    v15 = 1 << (*(_BYTE *)(v8 + 20996) - 1);
    v59 = *(_DWORD *)(v8 + 20992);
    v16 = 64 - 32 / v15;
    v58 = v16;
    do
    {
      v17 = *(unsigned int *)(v8 + 20992);
      if ( (_DWORD)v17 == v16 )
        break;
      v18 = v8 + 328 * v17;
      *(_DWORD *)(v8 + 20992) = v17 + 1;
      memset((void *)v18, 0, 0x148uLL);
      v19 = a2;
      v63 = a2;
      a2 = (_QWORD *)*a2;
      *v19 = 0LL;
      if ( !a4 && (v19[27] & 0xFFFF00) != 0 )
      {
        v20 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v19 + 68) == *(_DWORD *)v20 )
        {
          v21 = *((_DWORD *)v19 + 52);
          ++*(_QWORD *)(v20 + 8);
          ++*(_QWORD *)(v20 + 8LL * (v21 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v20 + 16);
        }
      }
      v22 = v19[1];
      v23 = *(_BYTE *)(v18 + 178) & 0x7F;
      *(_QWORD *)(v18 + 216) = a1;
      *(_QWORD *)(v18 + 8) = v19;
      v24 = v60;
      *(_BYTE *)(v18 + 178) = (a4 << 7) | v23;
      v25 = v64;
      *(_QWORD *)(v18 + 192) = v24;
      v62 = v19[18];
      ++*(_QWORD *)(v25 + 48);
      ++*v9;
      *(_QWORD *)(v25 + 56) += *(unsigned int *)(v22 + 24);
      v9[1] += *(unsigned int *)(v22 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v7 + 80))(v18, &v62) >= 0 )
      {
        if ( !v52 || a4 )
        {
LABEL_35:
          if ( !v55
            || !memcmp(
                  *(const void **)(v55 + 240),
                  *(const void **)(v18 + 240),
                  *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
          {
            v29 = v56;
          }
          else
          {
            IppDispatchReceivePacketHelper(v7, v60, v57, &v55, v13, (__int64)v61, (__int64)v65);
            v13 = 0;
            v29 = &v55;
            v55 = 0LL;
          }
          *v29 = v18;
          ++v13;
          v56 = (__int64 *)v18;
          goto LABEL_40;
        }
        IppIndicatePacketsToIpsServiceChain(a1, (unsigned int)&v63, (_DWORD)v19, 0, 0);
        v27 = v63;
        if ( v63 )
        {
          if ( v63 == *(_QWORD **)(v18 + 8) && !*v63 )
            goto LABEL_35;
          LOBYTE(v26) = 1;
          *(_QWORD *)(v18 + 8) = 0LL;
          IppCompleteAndFreePacketList(v18, v26);
          LOBYTE(v28) = 1;
          --*(_DWORD *)(v8 + 20992);
          IppFlcReceivePacketsCore(a1, v27, v69, v28);
        }
        else
        {
          LOBYTE(v26) = 1;
          *(_QWORD *)(v18 + 8) = 0LL;
          IppCompleteAndFreePacketList(v18, v26);
          --*(_DWORD *)(v8 + 20992);
        }
      }
      else
      {
        *v67 = v18;
        v67 = (__int64 *)v18;
      }
LABEL_40:
      v16 = v58;
    }
    while ( a2 );
    v30 = v57;
    if ( v55 )
    {
      IppDispatchReceivePacketHelper(v7, v60, v57, &v55, v13, (__int64)v61, (__int64)v65);
      v55 = 0LL;
      v56 = &v55;
    }
    if ( v61[0] )
      IppReceiveHeaderBatch(v7, v61);
    if ( v52 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v30 + 96) + 16LL), 1u);
    v31 = v65[0];
    if ( v65[0] )
      IppFragmentPackets(v7, v65[0]);
    if ( v66 )
    {
      LOBYTE(v31) = 1;
      IppCompleteAndFreePacketList(v66, v31);
    }
    *(_DWORD *)(v8 + 20992) = v59;
    if ( v69 )
      continue;
    if ( !a2 )
      break;
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v8 + 20996);
    v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v32 == 1 )
    {
      v33 = v32[32]-- == 1;
LABEL_57:
      if ( v33 )
        *v32 = 0;
    }
    else if ( *v32 == 2 )
    {
      v33 = v32[28]-- == 1;
      goto LABEL_57;
    }
    KeLowerIrql(v51);
    v51 = KfRaiseIrql(2u);
    v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v35 = *v34;
    if ( *v34 )
    {
      if ( v35 == 1 )
      {
        ++v34[32];
      }
      else if ( v35 == 2 )
      {
        ++v34[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v34 + 2)) )
      {
        *((_QWORD *)v34 + 1) = MEMORY[0xFFFFF78000000008];
        *v34 = 2;
        *((_OWORD *)v34 + 1) = 0LL;
        *((_OWORD *)v34 + 2) = 0LL;
        *((_OWORD *)v34 + 3) = 0LL;
        *((_OWORD *)v34 + 4) = 0LL;
        *((_OWORD *)v34 + 5) = 0LL;
        *((_OWORD *)v34 + 6) = 0LL;
      }
      else
      {
        *v34 = 1;
        *((_OWORD *)v34 + 2) = 0LL;
        *((_OWORD *)v34 + 3) = 0LL;
        *((_OWORD *)v34 + 4) = 0LL;
        *((_OWORD *)v34 + 5) = 0LL;
        *((_OWORD *)v34 + 6) = 0LL;
        *((_OWORD *)v34 + 7) = 0LL;
        v34[32] = 1;
      }
      v34[28] = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    CurrentProcessorNumber = LockArray_high;
    v8 = *((_QWORD *)qword_1C0209CC0 + LockArray_high);
    ++*(_DWORD *)(v8 + 20996);
    v9 = (_QWORD *)(*(_QWORD *)(v7 + 20320) + 192LL * LockArray_high);
    v64 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * LockArray_high);
  }
  while ( a2 );
  v37 = 112LL * CurrentProcessorNumber;
  v38 = (char *)ForwardInjectionPerProcessorState + v37 + 80;
  if ( *(_QWORD *)v38 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v38);
    *((_QWORD *)v38 + 1) = v38;
    *(_QWORD *)v38 = 0LL;
  }
  v39 = (char *)ForwardInjectionPerProcessorState + v37 + 96;
  if ( *(_QWORD *)v39 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v39);
    *(_QWORD *)v39 = 0LL;
    *((_QWORD *)v39 + 1) = v39;
  }
  v40 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *v40 )
  {
    v41 = (void *)*((_QWORD *)v40 + 5);
    if ( v41 )
      IppDereferenceCompartment(v41);
    v42 = (void *)*((_QWORD *)v40 + 6);
    if ( v42 )
      IppDereferenceInterface(v42);
    v43 = (void *)*((_QWORD *)v40 + 7);
    if ( v43 )
      IppDereferenceSubInterface(v43);
    v44 = *((_QWORD *)v40 + 8);
    if ( v44 )
    {
      v33 = *(_DWORD *)(v44 + 80) == 0;
      *(_DWORD *)(v44 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v33 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 80), 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(v44);
    }
    v45 = *((_QWORD *)v40 + 9);
    if ( v45 )
      IppDereferenceNeighbor(v45);
    *(_OWORD *)v40 = 0LL;
    *((_OWORD *)v40 + 1) = 0LL;
    *((_OWORD *)v40 + 2) = 0LL;
    *((_OWORD *)v40 + 3) = 0LL;
    *((_OWORD *)v40 + 4) = 0LL;
  }
  --*(_DWORD *)(v8 + 20996);
  v46 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v46 == 1 )
  {
    v47 = v46[32]-- == 1;
LABEL_93:
    if ( v47 )
      *v46 = 0;
  }
  else if ( *v46 == 2 )
  {
    v47 = v46[28]-- == 1;
    goto LABEL_93;
  }
  if ( !v69 )
    KeLowerIrql(v51);
}
