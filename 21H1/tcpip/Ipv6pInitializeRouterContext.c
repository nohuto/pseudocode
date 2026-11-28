/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C0194410
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C019552C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195A10 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0101D54 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  _QWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdi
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
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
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
