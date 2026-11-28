/*
 * XREFs of IppStrongCopyPacket @ 0x1C01668A0
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C015AD00 (IpGetSessionInformationCopy.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C0173DAC (IppCreateCopyPacketForForwarding.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0031518 (IppCopyPacket.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppCleanupSendState @ 0x1C0087CA8 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C0099F54 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopySendState @ 0x1C015B4D8 (IppCopySendState.c)
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *result; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    return 0LL;
  }
  v6 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), (__int128 **)a1);
  v7 = (_QWORD *)v6;
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, v6) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v7);
    IppFreePacket((__int64)v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  v7[1] = v3;
  return result;
}
