/*
 * XREFs of IppAddRemoveInterfaceProcessorContext @ 0x1C01508D4
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0152D64 (IppInterfaceListProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0150A48 (IppAddRemoveSubinterfacesProcessorContext.c)
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  unsigned int v7; // ebx
  void **v8; // rax
  void *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        v7 = -1073741811;
        goto LABEL_16;
      }
      v8 = *(void ***)(a1 + 904);
      v9 = v8[v3];
      if ( v9 != *v8 )
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 904) + 8 * v3) = **(_QWORD **)(a1 + 904);
      }
    }
LABEL_15:
    v7 = IppAddRemoveSubinterfacesProcessorContext(a1, (unsigned int)v3, a3);
    goto LABEL_16;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 904) + 8 * v3) != **(_QWORD **)(a1 + 904) )
    goto LABEL_15;
  *(_QWORD *)(*(_QWORD *)(a1 + 904) + 8 * v3) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x66695049u);
  v11 = *(_QWORD **)(a1 + 904);
  if ( v11[v3] )
  {
    memset((void *)v11[v3], 0, 0x40uLL);
    goto LABEL_15;
  }
  v7 = -1073741670;
  v11[v3] = *v11;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"interface statistics (IPNG)");
LABEL_16:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v7;
}
