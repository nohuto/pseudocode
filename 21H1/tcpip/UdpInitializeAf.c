/*
 * XREFs of UdpInitializeAf @ 0x1C011DC00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BB0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     UdpInitializeConfig @ 0x1C011B428 (UdpInitializeConfig.c)
 */

__int64 __fastcall UdpInitializeAf(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v3 = UdpInitializeConfig(a2);
  if ( v3 >= 0 && dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x40) != 0 )
  {
    LODWORD(v5) = *(unsigned __int16 *)(a2 + 24);
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &UDP_ATTACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v5);
  }
  return (unsigned int)v3;
}
