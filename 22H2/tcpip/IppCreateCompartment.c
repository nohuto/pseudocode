/*
 * XREFs of IppCreateCompartment @ 0x1C01674D0
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C0167814 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeLockedList @ 0x1C014C254 (IppInitializeLockedList.c)
 *     IppInitializePathSet @ 0x1C0157080 (IppInitializePathSet.c)
 *     IppUninitializePathSet @ 0x1C0158F58 (IppUninitializePathSet.c)
 *     IppInitializeIpnLockedSet @ 0x1C01609D0 (IppInitializeIpnLockedSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C0164590 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0167AF8 (IppInitializeIprLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C0167BC0 (IppInitializeSpinLockedSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0167E78 (IppUninitializeIprLockedSet.c)
 *     IppInitializeMfeSet @ 0x1C017493C (IppInitializeMfeSet.c)
 *     IppUninitializeMfeSet @ 0x1C01752D8 (IppUninitializeMfeSet.c)
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  _DWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _DWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v10; // r8
  _DWORD *result; // rax
  char v12; // cl

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"compartment (IPNG)");
    return 0LL;
  }
  memset(PoolWithTag, 0, 0x6C0uLL);
  v6[6] = 1835233353;
  IppInitializeLockedList((__int64)(v6 + 36));
  v6[46] = 0;
  if ( (int)IppInitializeIprLockedSet(v6 + 48, *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"compartment route set (IPNG)");
    goto LABEL_33;
  }
  if ( (int)IppInitializeIpnLockedSet((KSPIN_LOCK *)v6 + 72, *(_DWORD *)(a1 + 19668)) < 0 )
  {
LABEL_32:
    IppUninitializeIprLockedSet(v6 + 48);
LABEL_33:
    ExFreePoolWithTag(v6, 0);
    return 0LL;
  }
  v6[168] = 0;
  if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() < 0 )
  {
LABEL_31:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 148));
    goto LABEL_32;
  }
  if ( (int)IppInitializePathSet(v6 + 192, *(_DWORD *)(a1 + 19672)) < 0 )
  {
LABEL_30:
    v6[168] = 0;
    goto LABEL_31;
  }
  if ( (int)IppInitializePathSet(v6 + 304, *(_DWORD *)(a1 + 19672)) < 0 )
  {
LABEL_29:
    IppUninitializePathSet((__int64)(v6 + 192));
    goto LABEL_30;
  }
  if ( (int)IppInitializeSpinLockedSet(v6 + 170) < 0 || (int)IppInitializeMfeSet(v6 + 178) < 0 )
  {
LABEL_28:
    IppUninitializePathSet((__int64)(v6 + 304));
    goto LABEL_29;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v6 + 416)) < 0 )
  {
LABEL_27:
    IppUninitializeMfeSet(*((PVOID *)v6 + 89));
    goto LABEL_28;
  }
  if ( (int)NetioInitializeWorkQueue(v6 + 20, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"compartment work queue (IPNG)");
LABEL_25:
    if ( !*((_QWORD *)v6 + 211) )
      ExFreePoolWithTag(*((PVOID *)v6 + 210), 0);
    goto LABEL_27;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *((_QWORD *)v6 + 16) = WorkItem;
  if ( !WorkItem )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment cleanup work item (IPNG)");
    NetioShutdownWorkQueue(v6 + 20);
    goto LABEL_25;
  }
  *v6 = a2;
  v6[17] = *(_DWORD *)(a1 + 19700);
  *((_BYTE *)v6 + 64) = 64;
  v6[18] = 0;
  v12 = 8 * (*(_BYTE *)(a1 + 19710) & 1 | 8);
  *((_BYTE *)v6 + 64) = v12;
  *((_BYTE *)v6 + 64) = v12 | (16 * (*(_BYTE *)(a1 + 19711) & 1));
  *((_BYTE *)v6 + 65) = *(_BYTE *)(a1 + 19664);
  result = v6;
  v6[7] = 0;
  *((_QWORD *)v6 + 5) = a1;
  *((_QWORD *)v6 + 17) = 0LL;
  v6[8] = 1;
  return result;
}
