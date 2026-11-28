/*
 * XREFs of IppStrongCopyPacket @ 0x1C01681A0
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C015C6EC (IpGetSessionInformationCopy.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C017578C (IppCreateCopyPacketForForwarding.c)
 * Callees:
 *     IppCopyPacket @ 0x1C002F714 (IppCopyPacket.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IppCleanupSendState @ 0x1C007EFF0 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00906E4 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopySendState @ 0x1C015CEC4 (IppCopySendState.c)
 */

__int128 *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  __int128 *result; // rax
  __int128 *v6; // rax
  __int128 *v7; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    return 0LL;
  }
  v6 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), a1);
  v7 = v6;
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, (__int64)v6) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v7);
    IppFreePacket((__int64)v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  *((_QWORD *)v7 + 1) = v3;
  return result;
}
