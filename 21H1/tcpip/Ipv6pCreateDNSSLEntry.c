/*
 * XREFs of Ipv6pCreateDNSSLEntry @ 0x1C0193824
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C019552C (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  char *PoolWithTag; // rax
  __int64 v9; // r8
  char *v10; // rbx

  if ( !Src || (strnlen(Src, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    return 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x128uLL, 0x6F725049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x128uLL);
    *((_DWORD *)v10 + 4) = a3;
    *((_DWORD *)v10 + 5) = a4;
    *(_OWORD *)(v10 + 24) = *a2;
    strcpy_s(v10 + 40, 0x100uLL, Src);
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"DNSSL entry (IPNG)");
  }
  return v10;
}
