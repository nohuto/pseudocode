/*
 * XREFs of TcpCleanupAf @ 0x1C0116EF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BA0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     TcpCleanupIsnGenerator @ 0x1C010CC3C (TcpCleanupIsnGenerator.c)
 */

void __fastcall TcpCleanupAf(__int64 a1)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD **)(a1 + 80);
  if ( v2 )
    TcpCleanupIsnGenerator(v2);
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x40) != 0 )
  {
    LODWORD(v4) = *(unsigned __int16 *)(a1 + 24);
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_DETACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v4);
  }
}
