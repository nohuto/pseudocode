/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C00543A0
 * Callers:
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C0075B70 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     RawBeginMessageIndication @ 0x1C0094BD8 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121444 (ProcessAleForTcpFastPath.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132724 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  unsigned int v14; // edi
  __int64 v15; // r15
  int *v16; // r14
  int v17; // eax
  __int64 DpcTimeCount; // rax
  __int64 v19; // rcx
  unsigned __int16 v20; // bp
  unsigned __int16 v21; // r14
  __int64 v22; // rcx
  char v23; // dl
  int v24; // r10d
  char v25; // bl
  _DWORD *v26; // rax
  __int64 v27; // rdx
  int *v28; // rbx
  int v29; // eax
  ULONG v30; // r8d
  __int64 v31; // rax
  __int64 v33; // rdx
  int v34; // ebp
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // [rsp+38h] [rbp-120h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v43; // [rsp+C0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v44; // [rsp+D8h] [rbp-80h] BYREF
  _QWORD v45[2]; // [rsp+F0h] [rbp-68h] BYREF

  v14 = 1;
  v15 = 18LL;
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = 12LL;
LABEL_3:
    *(_QWORD *)&v16[v19] = DpcTimeCount;
    goto LABEL_4;
  }
  switch ( v17 )
  {
    case 0:
      *v16 = 3;
      memset(v16 + 2, 0, 0x60uLL);
      v16[26] = 1;
      v19 = 18LL;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v19 = 8LL;
      goto LABEL_3;
    case 3:
      ++v16[26];
      v19 = 18LL;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17 )
    {
      v20 = a6;
      v21 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(
                              (PKSPIN_LOCK)a2,
                              a5,
                              a6,
                              0,
                              0,
                              *(_QWORD *)(a8 + 8),
                              *(_BYTE *)(a8 + 17)) )
      {
LABEL_7:
        v22 = *(_QWORD *)(a8 + 8);
        v23 = *(_BYTE *)(a8 + 17) | 1;
        v24 = *(_DWORD *)(v22 + 136);
        if ( (v24 & 0x2000000) == 0 )
          v23 = *(_BYTE *)(a8 + 17);
        v25 = v23 | 2;
        if ( (v24 & 0x100000) == 0 )
          v25 = v23;
        v26 = (_DWORD *)WfpNblInfoGet(v22);
        if ( v26 && (*v26 & 1) != 0 )
          v25 |= 4u;
        *(_BYTE *)(a8 + 17) = v25;
        goto LABEL_13;
      }
LABEL_24:
      v14 = WfpProcessInTransportStackIndication(
              a4,
              a3,
              v21,
              v20,
              *(_QWORD *)(a8 + 32),
              *(void **)(a8 + 24),
              *(unsigned int ***)(a8 + 56),
              *(_DWORD *)(a8 + 64),
              *(_BYTE *)(a8 + 16) & 1,
              *(_DWORD *)(a8 + 48),
              a11,
              a10,
              a8,
              0,
              *(_QWORD *)(a8 + 8),
              0LL,
              (KSPIN_LOCK *)a2);
      goto LABEL_7;
    }
LABEL_55:
    v20 = a6;
    v21 = a5;
    goto LABEL_24;
  }
  if ( a2 && (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
    goto LABEL_55;
  if ( a3 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
      goto LABEL_55;
    v34 = 0;
  }
  else
  {
    if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
      goto LABEL_55;
    v34 = 41;
  }
  if ( !a8 && a2 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v33, 0LL) )
  {
    MEMORY[0] = 1;
    v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v36 = *v35;
    if ( *v35 == 1 )
    {
      memset(&v43, 0, sizeof(v43));
      KeQueryDpcWatchdogInformation(&v43);
      v37 = v43.DpcTimeCount;
      v38 = 14LL;
      v15 = 12LL;
    }
    else if ( v36 == 2 )
    {
      v38 = 10LL;
      v37 = MEMORY[0xFFFFF78000000008];
      v15 = 8LL;
    }
    else
    {
      if ( v36 != 3 )
        return v14;
      --v35[26];
      v37 = MEMORY[0xFFFFF78000000008];
      if ( !v35[26] )
        *v35 = 0;
      v38 = 20LL;
    }
    v35[v38] = v37 + v35[v38] - v35[v15];
    return v14;
  }
  v14 = ProcessAleForTcpFastPath(
          a2,
          v34,
          a3,
          *(_QWORD *)(a8 + 32),
          *(_QWORD *)(a8 + 24),
          a5,
          a6,
          0,
          1,
          *(_DWORD *)(a8 + 48) - a10,
          a10,
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          0LL,
          *(_QWORD *)(a8 + 8),
          0LL,
          0,
          *(_BYTE *)(a8 + 16) & 1,
          0LL);
LABEL_13:
  if ( v14 == 2 )
  {
    v39 = *(_QWORD *)(a8 + 8);
    LOBYTE(v27) = 1;
    *(_QWORD *)(a8 + 72) = 0LL;
    NetioDereferenceNetBufferList(v39, v27);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v14 )
  {
    if ( v14 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v28 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v29 = *v28;
  if ( *v28 == 1 )
  {
    memset(&v44, 0, sizeof(v44));
    KeQueryDpcWatchdogInformation(&v44);
    v30 = v44.DpcTimeCount;
    v31 = 14LL;
    v15 = 12LL;
  }
  else if ( v29 == 2 )
  {
    v31 = 10LL;
    v30 = MEMORY[0xFFFFF78000000008];
    v15 = 8LL;
  }
  else
  {
    if ( v29 != 3 )
      goto LABEL_20;
    --v28[26];
    v30 = MEMORY[0xFFFFF78000000008];
    if ( !v28[26] )
      *v28 = 0;
    v31 = 20LL;
  }
  v28[v31] = v30 + v28[v31] - v28[v15];
LABEL_20:
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
  {
    LODWORD(v40) = 0;
    v45[1] = 0LL;
    v45[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v45,
      a1,
      a2,
      5,
      v14,
      v40);
  }
  return v14;
}
