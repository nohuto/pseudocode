/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x1C0193924
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1C0195A10 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

_OWORD *__fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  _OWORD *PoolWithTag; // rbx
  __int64 v9; // r8

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x6F725049u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
    *((_DWORD *)PoolWithTag + 4) = a3;
    *((_DWORD *)PoolWithTag + 5) = a4;
    *(_OWORD *)((char *)PoolWithTag + 24) = *a2;
    *(_OWORD *)((char *)PoolWithTag + 40) = *a1;
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"RDNSS entry (IPNG)");
  }
  return PoolWithTag;
}
