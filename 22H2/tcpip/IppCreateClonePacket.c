/*
 * XREFs of IppCreateClonePacket @ 0x1C0031490
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00303E4 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C0031380 (IppCreateStrongClonePacket.c)
 *     IppDispatchSendPacketHelper @ 0x1C0038E6C (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0083568 (IppCreateClonePacketForRaw.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015D43C (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015E7E0 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0031518 (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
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
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"NBL for strong clone packet (IPNG)");
  }
  return 0LL;
}
