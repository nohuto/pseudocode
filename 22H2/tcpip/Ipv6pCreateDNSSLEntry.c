/*
 * XREFs of Ipv6pCreateDNSSLEntry @ 0x1C0191ED4
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C0193B4C (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtInitializeTimer @ 0x1C015A92C (TtInitializeTimer.c)
 */

_BYTE *__fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  _BYTE *PoolWithTag; // rax
  __int64 v9; // r8
  _BYTE *v10; // rbx

  if ( !Src || (strnlen(Src, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    return 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x6F725049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x148uLL);
    v10[64] = 31;
    *((_DWORD *)v10 + 4) = a3;
    *((_DWORD *)v10 + 5) = a4;
    TtInitializeTimer((__int64)(v10 + 24));
    *((_OWORD *)v10 + 3) = *a2;
    strcpy_s(v10 + 72, 0x100uLL, Src);
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"DNSSL entry (IPNG)");
  }
  return v10;
}
