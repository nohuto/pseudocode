/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x1C01756E4
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0175E1C (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateStrongClonePacket @ 0x1C002F57C (IppCreateStrongClonePacket.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1C0168004 (IppParseHeaderIntoPacket.c)
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, char *a2)
{
  char *StrongClonePacket; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *result; // rax
  _DWORD *v7; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1, (__int64)a2);
  v5 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"strong clone packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
