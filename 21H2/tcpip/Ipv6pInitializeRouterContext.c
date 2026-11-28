/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C0194590
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01955CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195AC0 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     IppComputeCurrentTickCount @ 0x1C00453F0 (IppComputeCurrentTickCount.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0101D44 (RtlInitializeScalableMrswLock.c)
 *     TtCreateTable @ 0x1C0155A2C (TtCreateTable.c)
 *     TtDestroyTable @ 0x1C0155B3C (TtDestroyTable.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _QWORD *v6; // rbx
  int v7; // eax
  __int16 v8; // r9
  char *Table; // rax
  __int64 v10; // r8
  void *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  if ( !*(_QWORD *)(a1 + 1024) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x6F725049u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x180uLL);
      v7 = IppComputeCurrentTickCount();
      Table = TtCreateTable(v7, v8, 0);
      v6[45] = Table;
      if ( Table )
      {
        v6[42] = v6 + 41;
        v6[41] = v6 + 41;
        v6[44] = v6 + 43;
        v6[43] = v6 + 43;
        RtlInitializeScalableMrswLock((__int64)v6);
        *(_QWORD *)(a1 + 1024) = v6;
      }
      else
      {
        v3 = -1073741670;
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v10,
            L"IPv6 router context DNS config timer table (IPNG)");
        v11 = (void *)v6[45];
        if ( v11 )
          TtDestroyTable(v11);
        ExFreePoolWithTag(v6, 0x6F725049u);
      }
    }
    else
    {
      v3 = -1073741670;
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPv6 router context (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
