/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1C0173DAC
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C0173FA4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C017443C (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1C0166704 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1C01668A0 (IppStrongCopyPacket.c)
 */

char *__fastcall IppCreateCopyPacketForForwarding(__int64 a1, char *a2)
{
  char *v3; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *result; // rax
  _DWORD *v7; // rcx

  v3 = (char *)IppStrongCopyPacket(a1);
  v5 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( v5[176] < 0 )
    {
      v7 = (_DWORD *)*((_QWORD *)v5 + 26);
      if ( *v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *v7 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v7);
      }
    }
    *((_QWORD *)v5 + 26) = 0LL;
    result = v5;
    v5[176] &= ~0x80u;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"deep copy packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
