/*
 * XREFs of IppStartControlPoolManager @ 0x1C015E8D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  SIZE_T v2; // rbx
  PVOID PoolWithTag; // rax
  __int64 v4; // r8
  PVOID v5; // rax
  __int64 v6; // r8
  char *v7; // rax
  __int64 v8; // r8
  char *v9; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rax
  PVOID v13; // rax
  __int64 v14; // r8
  unsigned int v15; // ebx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  v2 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x71725049u);
  qword_1C0209CC0 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor receive state (IPNG)");
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  v5 = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x76705049u);
  qword_1C0209CC8 = v5;
  if ( !v5 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"pre-validated receive state (IPNG)");
    goto LABEL_9;
  }
  memset(v5, 0, v2);
  v7 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(112 * v1), 0x676E7049u);
  ForwardInjectionPerProcessorState = v7;
  v9 = v7;
  if ( !v7 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"per-processor injection cache (IPNG)");
LABEL_14:
    ExFreePoolWithTag(qword_1C0209CC8, 0);
LABEL_9:
    ExFreePoolWithTag(qword_1C0209CC0, 0);
    return 3221225626LL;
  }
  memset(v7, 0, (unsigned int)(112 * v1));
  if ( (_DWORD)v1 )
  {
    v10 = v9 + 80;
    v11 = v1;
    do
    {
      v12 = v10 + 2;
      *v10 = 0LL;
      v10[1] = v10;
      v10[3] = v10 + 2;
      v10 += 14;
      *v12 = 0LL;
      --v11;
    }
    while ( v11 );
  }
  v13 = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  SendPerProcessorState = v13;
  if ( !v13 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"per-processor send pool (IPNG)");
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    goto LABEL_14;
  }
  memset(v13, 0, v2);
  v15 = dword_1C0206F40;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_1C0209CC0,
              21000LL,
              1903317065LL,
              (unsigned int)dword_1C0206F40,
              0LL,
              0LL,
              0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(qword_1C0209CC8, 4928LL, 1903317065LL, v15, 0LL, 0LL, 0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1448LL, 1903317065LL, v15, 0LL, 0LL, 0LL) >= 0 )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 2u);
    return 0LL;
  }
  if ( SendPerProcessorState )
  {
    NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
    ExFreePoolWithTag(SendPerProcessorState, 0);
    SendPerProcessorState = 0LL;
  }
  if ( ForwardInjectionPerProcessorState )
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
  if ( qword_1C0209CC0 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C0209CC0, 0LL);
    ExFreePoolWithTag(qword_1C0209CC0, 0);
    qword_1C0209CC0 = 0LL;
  }
  if ( qword_1C0209CC8 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C0209CC8, 0LL);
    ExFreePoolWithTag(qword_1C0209CC8, 0);
    qword_1C0209CC8 = 0LL;
  }
  return 3221225626LL;
}
