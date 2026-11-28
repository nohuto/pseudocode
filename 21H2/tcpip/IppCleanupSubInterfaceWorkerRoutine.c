/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine @ 0x1C0001D80
 * Callers:
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0034F50 (IpGetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FAE44 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  __int64 v4; // rcx
  ULONG MaximumProcessorCount; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x40) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      0,
      v9,
      v10);
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    v4 = *((_QWORD *)Context + 4);
    LODWORD(v10) = 0;
    *(_QWORD *)&v9 = v4;
    v3(&v9);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v6 = 1LL;
    v7 = MaximumProcessorCount - 1;
    do
    {
      v8 = (_QWORD *)*((_QWORD *)Context + 12);
      if ( v8[v6] == *v8 )
        v8[v6] = 0LL;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 12), 0LL);
  ExFreePoolWithTag(Context, 0);
}
