/*
 * XREFs of IppCreateClonePacket @ 0x1C0042278
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00411CC (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C0042168 (IppCreateStrongClonePacket.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0084828 (IppCreateClonePacketForRaw.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015ECAC (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0160050 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v5 = NetioAllocateAndReferenceCloneNetBufferList(v2, 0LL);
  if ( v5 )
  {
    v7 = IppCopyPacket(a2, a1);
    if ( v7 )
    {
      *(_DWORD *)(v5 + 136) |= *(_DWORD *)(v2 + 136) & 0x41000000;
      result = v7;
      *(_QWORD *)(v7 + 8) = v5;
      return result;
    }
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"NBL for strong clone packet (IPNG)");
  }
  return 0LL;
}
