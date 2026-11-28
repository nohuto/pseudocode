/*
 * XREFs of IppStartRssClient @ 0x1C016ABD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

NTSTATUS IppStartRssClient()
{
  NTSTATUS result; // eax
  char v1; // al
  USHORT MaximumGroupCount; // ax
  unsigned int v3; // edi
  USHORT v4; // si
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  const wchar_t *v9; // r9
  NTSTATUS v10; // edi
  PVOID *v11; // r14

  if ( off_1C01F9A90 == &NPI_MS_IPV4_MODULEID || off_1C01F4020 == &NPI_MS_IPV6_MODULEID )
  {
    v1 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    v1 = 1;
  }
  IpRssUseLocalHashContext = v1;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v3 = MaximumGroupCount;
  v4 = 0;
  if ( MaximumGroupCount )
  {
    while ( 1 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v4);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 1088LL * MaximumProcessorCount, 0x41525049u);
      IpRssActivityBlocks[v4] = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      if ( ++v4 >= v3 )
        goto LABEL_11;
    }
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      goto LABEL_16;
    v9 = L"rss activity blocks (IPNG)";
    goto LABEL_15;
  }
LABEL_11:
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
  IpRssHashRundown = CacheAwareRundownProtection;
  if ( CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
    v10 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
    if ( v10 >= 0 )
    {
      v10 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
      if ( v10 >= 0 )
      {
        _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
        return 0;
      }
      NmrDeregisterClient(IpRssActivityClientHandle);
      NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
    }
    ExFreeCacheAwareRundownProtection(IpRssHashRundown);
    goto LABEL_24;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    v9 = L"rss hash rundown (IPNG)";
LABEL_15:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v9);
  }
LABEL_16:
  v10 = -1073741670;
LABEL_24:
  if ( v4 )
  {
    v11 = (PVOID *)&IpRssActivityBlocks[v4];
    do
    {
      --v11;
      --v4;
      ExFreePoolWithTag(*v11, 0x41525049u);
    }
    while ( v4 );
  }
  return v10;
}
