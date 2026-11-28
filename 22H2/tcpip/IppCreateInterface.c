/*
 * XREFs of IppCreateInterface @ 0x1C014F714
 * Callers:
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 * Callees:
 *     IppUninitializeProxyNeighborSet @ 0x1C0001D00 (IppUninitializeProxyNeighborSet.c)
 *     IppUninitializeIpsServiceChain @ 0x1C0001D2C (IppUninitializeIpsServiceChain.c)
 *     IppMillisecondsToTicks @ 0x1C0086EDC (IppMillisecondsToTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008C5D0 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C008C97C (IppSetAoAcWolStateHelper.c)
 *     IppNeighborReachableTicks @ 0x1C00A462C (IppNeighborReachableTicks.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     TcpipEvaluateNlFilter @ 0x1C00EDF10 (TcpipEvaluateNlFilter.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00F9724 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAllocateInterface @ 0x1C014F348 (IppAllocateInterface.c)
 *     IppRandomizeIdentifier @ 0x1C0151EB8 (IppRandomizeIdentifier.c)
 *     IppScheduleWolWorkItem @ 0x1C0152240 (IppScheduleWolWorkItem.c)
 *     TtCreateTable @ 0x1C01541BC (TtCreateTable.c)
 *     IppInitializeNeighborSet @ 0x1C0160A98 (IppInitializeNeighborSet.c)
 *     IppCleanupIpsServiceChain @ 0x1C016E88C (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C016F468 (IppInitializeIpsServiceChain.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C01AD90C (ConvertInterfaceLuidToGuid.c)
 */

_QWORD *IppCreateInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int64 v10; // rsi
  _QWORD *Interface; // rax
  _QWORD *v12; // rdi
  int v13; // r12d
  PVOID v14; // r9
  __int64 v15; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  PVOID *v18; // rbx
  __int64 Table; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  PIO_WORKITEM v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  char v32; // al
  char IsRouterDiscoveryEnabled; // al
  char v34; // r11
  char v35; // r8
  char v36; // r9
  char v37; // cl
  char v38; // al
  unsigned __int8 v39; // r8
  char v40; // al
  char v41; // dl
  char v42; // cl
  char v43; // r8
  char v44; // dl
  char v45; // dl
  char v46; // dl
  int v47; // ecx
  unsigned int v48; // ecx
  int v49; // r9d
  int v50; // r11d
  char v51; // dl
  char v52; // cl
  int v53; // ecx
  int v54; // edx
  int v55; // eax
  char v56; // dl
  char v57; // cl
  __int64 v58; // r8
  int v59; // eax
  _DWORD *v60; // r14
  __int64 v61; // rdx
  int v62; // eax
  int v63; // ecx
  int v64; // eax
  __int64 v65; // r8
  __int64 v66; // r8
  void *v67; // rbx
  void *v68; // rbx
  void *v69; // rbx
  void *v70; // rbx
  void *v71; // rbx
  void *v72; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v75; // rcx
  __int64 v76; // r8
  _QWORD *v77; // rdx
  _QWORD *i; // rbx
  _QWORD *v79; // rax
  _QWORD *v80; // rcx
  _QWORD *j; // rbx
  _QWORD *v82; // rax
  _QWORD *v83; // rcx
  __int64 v84; // [rsp+30h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v86; // [rsp+B0h] [rbp+8h]
  __int64 v90; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v90 = va_arg(va1, _QWORD);
  v5 = v90;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v90 + 36));
  v9 = *(_QWORD *)(a1 + 40);
  v86 = v8;
  LOBYTE(v90) = 0;
  v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Interface = IppAllocateInterface();
  v12 = Interface;
  if ( !Interface )
  {
    v13 = -1073741670;
LABEL_82:
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA1 & 0x40) != 0 )
    {
      LODWORD(v84) = *(_DWORD *)(v7 + 28);
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_INTERFACE_CREATION,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a2 + 8),
        *(_DWORD *)a1,
        *(_WORD *)(v9 + 28),
        v84,
        v13,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    return 0LL;
  }
  v14 = IppDeviceObject;
  *((_DWORD *)Interface + 26) = 1718186057;
  v13 = NetioInitializeWorkQueue(Interface + 31, IppInterfaceDelayedWorker, 0LL, v14);
  if ( v13 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"interface work queue (IPNG)");
    goto LABEL_81;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v12[18] = WorkItem;
  if ( !WorkItem )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"interface work item (IPNG)");
    goto LABEL_80;
  }
  v12[47] = v12 + 46;
  v12[46] = v12 + 46;
  v13 = IppInitializeNeighborSet((int)v12 + 312, (int)a1 + 576, *(_DWORD *)(v9 + 19668), v10, v86);
  if ( v13 < 0 )
  {
LABEL_79:
    IoFreeWorkItem((PIO_WORKITEM)v12[18]);
LABEL_80:
    NetioShutdownWorkQueue(v12 + 31);
LABEL_81:
    ExFreePoolWithTag(v12, 0);
    goto LABEL_82;
  }
  v12[74] = v12 + 73;
  v18 = (PVOID *)(v12 + 85);
  v12[73] = v12 + 73;
  v13 = 0;
  *((_DWORD *)v12 + 150) = 0;
  *((_DWORD *)v12 + 156) = 0;
  v12[77] = v12 + 76;
  v12[76] = v12 + 76;
  *((_DWORD *)v12 + 162) = 0;
  v12[80] = v12 + 79;
  v12[79] = v12 + 79;
  *((_DWORD *)v12 + 168) = 0;
  v12[83] = v12 + 82;
  v12[82] = v12 + 82;
  *((_DWORD *)v12 + 174) = 0;
  v12[86] = v12 + 85;
  v12[85] = v12 + 85;
  Table = TtCreateTable((unsigned int)v10, (unsigned __int16)v86, 0LL);
  v12[89] = Table;
  if ( !Table )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"unicast address event table for interface (IPNG)");
    goto LABEL_70;
  }
  v21 = TtCreateTable((unsigned int)v10, 2LL, 0LL);
  v12[90] = v21;
  if ( !v21 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v22,
        L"anycast advertisement timer table for interface (IPNG)");
    goto LABEL_69;
  }
  LOBYTE(v22) = 1;
  v23 = TtCreateTable((unsigned int)v10, 2LL, v22);
  v12[91] = v23;
  if ( !v23 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v24,
        L"multicast report timer table for interface (IPNG)");
    goto LABEL_68;
  }
  LOBYTE(v24) = 1;
  v25 = TtCreateTable((unsigned int)v10, 32LL, v24);
  v12[92] = v25;
  if ( !v25 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v26,
        L"multicast general query timer table for interface (IPNG)");
    goto LABEL_67;
  }
  LOBYTE(v26) = 1;
  v27 = TtCreateTable((unsigned int)v10, 32LL, v26);
  v12[93] = v27;
  if ( !v27 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v28,
        L"multicast specific query timer table for interface (IPNG)");
    goto LABEL_66;
  }
  v29 = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v12[94] = v29;
  if ( !v29 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v30,
        L"multicast workitem for interface (IPNG)");
    goto LABEL_65;
  }
  KeInitializeSpinLock(v12 + 49);
  *((_DWORD *)v12 + 100) = 0;
  KeInitializeSpinLock(v12 + 37);
  *((_DWORD *)v12 + 76) = 0;
  KeInitializeMutex((PRKMUTEX)(v12 + 24), 0);
  *v12 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  v12[2] = *(_QWORD *)a2;
  *((_DWORD *)v12 + 2) = *(_DWORD *)(a2 + 8);
  v12[14] = a4;
  v12[15] = a5;
  v12[6] = a3;
  *((_WORD *)v12 + 65) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
  ConvertInterfaceLuidToGuid((const NET_LUID *)v12 + 2, (GUID *)((char *)v12 + 60));
  v31 = v12[6];
  *((_DWORD *)v12 + 38) = 2;
  v12[67] = *(_QWORD *)(v31 + 72);
  if ( *(_BYTE *)(v9 + 19712) )
    IppRandomizeIdentifier(v12);
  *((_DWORD *)v12 + 136) = *(_DWORD *)(v5 + 48);
  *((_DWORD *)v12 + 137) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
  *((_DWORD *)v12 + 106) = *(_DWORD *)(v5 + 20);
  v32 = *((_BYTE *)v12 + 409) ^ (*((_BYTE *)v12 + 409) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
  *((_BYTE *)v12 + 409) = v32;
  *((_BYTE *)v12 + 409) = v32 ^ (v32 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled((__int64)v12);
  v36 = v35 ^ (v35 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
  *((_BYTE *)v12 + 409) = v36;
  if ( (v36 & 8) == 0 || (v37 = v34, !*(_BYTE *)v5) )
    v37 = 0;
  v38 = v37 | v12[51] & 0xFD;
  *((_BYTE *)v12 + 408) = v38;
  v39 = v38 ^ (v38 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
  *((_BYTE *)v12 + 408) = v39;
  if ( ((unsigned __int8)~(v39 >> 1) & ((v36 & 8) != 0)) == 0 )
  {
    v40 = v36 ^ (v36 ^ *(_BYTE *)(v5 + 10)) & 1;
    *((_BYTE *)v12 + 409) = v40;
    v36 = v40 ^ v34 & (v40 ^ (2 * *(_BYTE *)(v5 + 11)));
    *((_BYTE *)v12 + 409) = v36;
  }
  v41 = v39 ^ (v39 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
  *((_BYTE *)v12 + 408) = v41;
  *((_BYTE *)v12 + 412) ^= (*((_BYTE *)v12 + 412) ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
  v42 = *((_BYTE *)v12 + 412) ^ (*((_BYTE *)v12 + 412) ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
  *((_BYTE *)v12 + 412) = v42;
  *((_BYTE *)v12 + 412) = v42 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
  *((_BYTE *)v12 + 413) ^= (*((_BYTE *)v12 + 413) ^ *(_BYTE *)(v5 + 232)) & 1;
  *((_BYTE *)v12 + 410) ^= (*((_BYTE *)v12 + 410) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
  v43 = *((_BYTE *)v12 + 410) & 0xFC;
  v44 = (v41 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v41;
  *((_BYTE *)v12 + 408) = v44;
  v45 = (v44 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v44;
  *((_BYTE *)v12 + 408) = v45;
  *((_BYTE *)v12 + 408) = v45 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
  v46 = v36 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
  *((_BYTE *)v12 + 409) = v46;
  *((_BYTE *)v12 + 410) = v43 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
  *((_DWORD *)v12 + 104) = *(_DWORD *)(v5 + 28);
  *((_BYTE *)v12 + 409) = v46 ^ (v46 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
  v47 = *(_DWORD *)(v5 + 32);
  *((_DWORD *)v12 + 112) = v47;
  *((_DWORD *)v12 + 113) = IppNeighborReachableTicks(v47);
  v48 = *(_DWORD *)(v5 + 40);
  if ( v48 == -1 )
    *((_DWORD *)v12 + 115) = -1;
  else
    *((_DWORD *)v12 + 115) = IppMillisecondsToTicks(v48);
  *((_DWORD *)v12 + 96) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v12 + 97) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v12 + 114) = v86;
  *((_DWORD *)v12 + 125) = *(_DWORD *)(v5 + 44);
  *((_DWORD *)v12 + 127) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
  *((_BYTE *)v12 + 411) ^= (*((_BYTE *)v12 + 411) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
  v51 = *((_BYTE *)v12 + 411) ^ v50 & (*((_BYTE *)v12 + 411) ^ (2 * *(_BYTE *)(v5 + 160)));
  *((_BYTE *)v12 + 411) = v51;
  *((_BYTE *)v12 + 464) = *(_BYTE *)(v5 + 132);
  *((_BYTE *)v12 + 465) = *(_BYTE *)(v5 + 128);
  v52 = v51 ^ (v51 ^ *(_BYTE *)(v5 + 152)) & 1;
  *((_BYTE *)v12 + 411) = v52;
  *((_BYTE *)v12 + 411) = v52 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
  *((_BYTE *)v12 + 430) = *(_BYTE *)(v5 + 221);
  *((_BYTE *)v12 + 412) ^= (*((_BYTE *)v12 + 412) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
  v53 = *(_DWORD *)(v5 + 156);
  *((_DWORD *)v12 + 128) = v10;
  *((_WORD *)v12 + 233) = 8256;
  *((_DWORD *)v12 + 129) = 0;
  v54 = 2 * v53;
  v12[60] = v12 + 59;
  v12[59] = v12 + 59;
  if ( (unsigned int)(2 * v53) >> 1 != v53 )
    v54 = v49;
  *((_DWORD *)v12 + 195) = v54;
  *((_DWORD *)v12 + 190) = 3;
  v55 = *((_DWORD *)v12 + 190);
  if ( *(int *)(v9 + 19692) < 3 )
    v55 = *(_DWORD *)(v9 + 19692);
  *((_DWORD *)v12 + 194) = v50;
  *((_DWORD *)v12 + 190) = v55;
  *(_QWORD *)((char *)v12 + 764) = 0LL;
  v56 = *((_BYTE *)v12 + 428) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
  *((_BYTE *)v12 + 428) = v56;
  v57 = *(_BYTE *)(v5 + 163) != 0 ? v50 : 0;
  *((_DWORD *)v12 + 105) = -1;
  *((_BYTE *)v12 + 428) = v56 & 0xFD | v57;
  LODWORD(v58) = v50;
  *((_BYTE *)v12 + 413) ^= (unsigned __int8)v50 & (*((_BYTE *)v12 + 413) ^ (2 * *(_BYTE *)(v5 + 233)));
  *((_BYTE *)v12 + 413) ^= (*((_BYTE *)v12 + 413) ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
  v59 = *(_DWORD *)(v5 + 224);
  v60 = (_DWORD *)(v5 + 64);
  *((_DWORD *)v12 + 254) = v59;
  v12[115] = v12 + 114;
  v12[114] = v12 + 114;
  do
  {
    v61 = (unsigned int)(v58 - 2);
    v62 = v58;
    v58 = (unsigned int)(v58 + 1);
    v63 = (v62 << 28) | *((_DWORD *)v12 + v61 + 196) & 0xFFFFFFF;
    *((_DWORD *)v12 + v61 + 196) = v63;
    v64 = *v60++ ^ v63;
    *((_DWORD *)v12 + v61 + 196) = v63 ^ v64 & 0xFFFFFFF;
  }
  while ( (int)v58 < 14 );
  if ( *(_DWORD *)(a3 + 20) != 24 )
    *((_DWORD *)v12 + 253) = *(_DWORD *)(a3 + 4);
  v13 = IppInitializeIpsServiceChain(v12, a3 + 308, v58, 0xFFFFFFFLL);
  if ( v13 < 0 )
  {
LABEL_64:
    IoFreeWorkItem((PIO_WORKITEM)v12[94]);
LABEL_65:
    v67 = (void *)v12[93];
    RtlCleanupTimerWheel(v67);
    ExFreePoolWithTag(v67, 0);
LABEL_66:
    v68 = (void *)v12[92];
    RtlCleanupTimerWheel(v68);
    ExFreePoolWithTag(v68, 0);
LABEL_67:
    v69 = (void *)v12[91];
    RtlCleanupTimerWheel(v69);
    ExFreePoolWithTag(v69, 0);
LABEL_68:
    v70 = (void *)v12[90];
    RtlCleanupTimerWheel(v70);
    ExFreePoolWithTag(v70, 0);
LABEL_69:
    v71 = (void *)v12[89];
    RtlCleanupTimerWheel(v71);
    ExFreePoolWithTag(v71, 0);
    v18 = (PVOID *)(v12 + 85);
LABEL_70:
    if ( !v18[1] )
      ExFreePoolWithTag(*v18, 0);
    if ( !v12[83] )
      ExFreePoolWithTag((PVOID)v12[82], 0);
    if ( !v12[80] )
      ExFreePoolWithTag((PVOID)v12[79], 0);
    if ( !v12[77] )
      ExFreePoolWithTag((PVOID)v12[76], 0);
    v72 = (void *)v12[42];
    RtlCleanupTimerWheel(v72);
    ExFreePoolWithTag(v72, 0);
    v12[42] = 0LL;
    IppUninitializeProxyNeighborSet((_QWORD **)v12 + 73);
    v7 = a3;
    goto LABEL_79;
  }
  *((_BYTE *)v12 + 412) ^= (*((_BYTE *)v12 + 412) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
  if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
    IppSetAoAcWolStateHelper((__int64)v12, (__int64 *)va, v65);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 19856), &LockHandle);
  while ( *(_DWORD *)(v9 + 19864) )
    ;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v12[113],
              64LL,
              1718177865LL,
              (unsigned int)dword_1C0206F40,
              0LL,
              0LL,
              0LL) < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v66,
        L"per-processor interface statistics (IPNG)");
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppCleanupIpsServiceChain(v12);
    IppUninitializeIpsServiceChain((__int64)v12);
    goto LABEL_64;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v75 = 1LL;
    v76 = MaximumProcessorCount - 1;
    do
    {
      v77 = (_QWORD *)v12[113];
      if ( !v77[v75] )
        v77[v75] = *v77;
      ++v75;
      --v76;
    }
    while ( v76 );
  }
  for ( i = *(_QWORD **)(v9 + 19872); i != (_QWORD *)(v9 + 19872) && memcmp(i - 18, v12 + 2, 8uLL) <= 0; i = (_QWORD *)*i )
    ;
  ++*(_DWORD *)(v9 + 19888);
  v79 = v12 + 20;
  v80 = (_QWORD *)i[1];
  if ( (_QWORD *)*v80 != i )
    goto LABEL_109;
  v12[21] = v80;
  *v79 = i;
  *v80 = v79;
  i[1] = v79;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
  while ( *(_DWORD *)(a1 + 152) )
    ;
  for ( j = *(_QWORD **)(a1 + 160); j != (_QWORD *)(a1 + 160) && memcmp(j - 20, v12 + 2, 8uLL) <= 0; j = (_QWORD *)*j )
    ;
  ++*(_DWORD *)(a1 + 176);
  v82 = v12 + 22;
  v83 = (_QWORD *)j[1];
  if ( (_QWORD *)*v83 != j )
LABEL_109:
    __fastfail(3u);
  v12[23] = v83;
  *v82 = j;
  *v83 = v82;
  j[1] = v82;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA1 & 0x40) != 0 )
  {
    LODWORD(v84) = *(_DWORD *)(v12[6] + 28LL);
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v9 + 28),
      v84,
      v13,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  if ( (_BYTE)v90 )
    IppScheduleWolWorkItem(v12, 0LL);
  return v12;
}
