/*
 * XREFs of IppStartValidater @ 0x1C0160690
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartValidater(__int64 a1)
{
  SIZE_T v2; // rsi
  PVOID PoolWithTag; // rax
  __int64 v4; // r8
  __int64 Pool; // rax
  __int64 v7; // r8

  v2 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  *(_QWORD *)(a1 + 18216) = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor statistics (IPNG)");
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  Pool = FsbCreatePool(320LL, 0LL, 1903317065LL, 0LL);
  *(_QWORD *)(a1 + 18112) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"control data pool (IPNG)");
    ExFreePoolWithTag(*(PVOID *)(a1 + 18216), 0);
    *(_QWORD *)(a1 + 18216) = 0LL;
    return 3221225626LL;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x200u);
  return 0LL;
}
