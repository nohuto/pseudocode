/*
 * XREFs of IppStartValidater @ 0x1C0160520
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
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
  *(_QWORD *)(a1 + 20320) = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor statistics (IPNG)");
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  Pool = FsbCreatePool(328LL, 0LL, 1903317065LL, 0LL);
  *(_QWORD *)(a1 + 20216) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"control data pool (IPNG)");
    ExFreePoolWithTag(*(PVOID *)(a1 + 20320), 0);
    *(_QWORD *)(a1 + 20320) = 0LL;
    return 3221225626LL;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x200u);
  return 0LL;
}
