/*
 * XREFs of IppCopyPacket @ 0x1C0031518
 * Callers:
 *     IppCreateClonePacket @ 0x1C0031490 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C01668A0 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019855C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCopyPacket(__int64 a1, __int128 **a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v7; // rcx
  __int128 **v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm0
  signed __int64 v11; // r11
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 *v16; // rcx

  v3 = FsbAllocate(*(_QWORD *)(a1 + 20216));
  v5 = v3;
  if ( !v3 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"control for packet copy (IPNG)");
    return 0LL;
  }
  v7 = v3;
  v8 = a2;
  v9 = 2LL;
  do
  {
    v10 = *(_OWORD *)v8;
    v8 += 16;
    *(_OWORD *)v7 = v10;
    v7 += 128LL;
    *(_OWORD *)(v7 - 112) = *((_OWORD *)v8 - 7);
    *(_OWORD *)(v7 - 96) = *((_OWORD *)v8 - 6);
    *(_OWORD *)(v7 - 80) = *((_OWORD *)v8 - 5);
    *(_OWORD *)(v7 - 64) = *((_OWORD *)v8 - 4);
    *(_OWORD *)(v7 - 48) = *((_OWORD *)v8 - 3);
    *(_OWORD *)(v7 - 32) = *((_OWORD *)v8 - 2);
    *(_OWORD *)(v7 - 16) = *((_OWORD *)v8 - 1);
    --v9;
  }
  while ( v9 );
  *(_OWORD *)v7 = *(_OWORD *)v8;
  *(_OWORD *)(v7 + 16) = *((_OWORD *)v8 + 1);
  *(_OWORD *)(v7 + 32) = *((_OWORD *)v8 + 2);
  *(_OWORD *)(v7 + 48) = *((_OWORD *)v8 + 3);
  *(_QWORD *)(v7 + 64) = v8[8];
  if ( a2[30] == (__int128 *)(a2 + 28) )
    *(_QWORD *)(v5 + 240) = v5 + 224;
  *(_QWORD *)v5 = 0LL;
  v11 = 1LL;
  *(_BYTE *)(v5 + 177) |= 1u;
  v12 = *(_BYTE *)(v5 + 176);
  if ( (v12 & 0x10) == 0 )
  {
    *(_QWORD *)(v5 + 200) = 0LL;
    *(_BYTE *)(v5 + 176) = v12 & 0xDF;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 216) + 4LL), 1u);
    goto LABEL_16;
  }
  v13 = *(_QWORD *)(v5 + 200);
  if ( !v13 )
  {
    v14 = *(_QWORD *)(v5 + 216);
    if ( !v14 )
      goto LABEL_17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL);
LABEL_16:
    *(_BYTE *)(v5 + 176) |= 0x40u;
    goto LABEL_17;
  }
  _InterlockedAdd((volatile signed __int32 *)(v13 + 80), 1u);
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *(_BYTE *)(v5 + 176) = *(_BYTE *)(v5 + 176) & 0x9F | 0x20;
LABEL_17:
  v15 = *(_QWORD *)(v5 + 208);
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), (unsigned int)v11);
    }
    else if ( *(_DWORD *)v15 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v15 + 4), v11);
    }
    *(_BYTE *)(v5 + 176) |= 0x80u;
  }
  v16 = a2[40];
  if ( v16 && v11 + _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 1, v11) <= v11 )
    __fastfail(0xEu);
  return v5;
}
