/*
 * XREFs of IppPendPacket @ 0x1C00977B0
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00411CC (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C0168210 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppPendPacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int128 *v7; // rax
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // r8
  char v11; // cl
  __int64 v12; // rax
  __int64 v14; // r8
  __int64 v15; // rdx

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_8;
  v2 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 20216LL));
  v4 = v2;
  if ( v2 )
  {
    v5 = v2;
    v6 = 2LL;
    v7 = (__int128 *)v1;
    do
    {
      v8 = *v7;
      v7 += 8;
      *(_OWORD *)v5 = v8;
      v5 += 128LL;
      *(_OWORD *)(v5 - 112) = *(v7 - 7);
      *(_OWORD *)(v5 - 96) = *(v7 - 6);
      *(_OWORD *)(v5 - 80) = *(v7 - 5);
      *(_OWORD *)(v5 - 64) = *(v7 - 4);
      *(_OWORD *)(v5 - 48) = *(v7 - 3);
      *(_OWORD *)(v5 - 32) = *(v7 - 2);
      *(_OWORD *)(v5 - 16) = *(v7 - 1);
      --v6;
    }
    while ( v6 );
    *(_OWORD *)v5 = *v7;
    *(_OWORD *)(v5 + 16) = v7[1];
    *(_OWORD *)(v5 + 32) = v7[2];
    *(_OWORD *)(v5 + 48) = v7[3];
    *(_QWORD *)(v5 + 64) = *((_QWORD *)v7 + 8);
    if ( *(_QWORD *)(v1 + 240) == v1 + 224 )
      *(_QWORD *)(v4 + 240) = v4 + 224;
    *(_BYTE *)(v4 + 177) |= 1u;
    v1 = v4;
    *(_QWORD *)v4 = 0LL;
LABEL_8:
    v9 = *(_BYTE *)(v1 + 176);
    if ( (v9 & 0x10) != 0 )
    {
      v10 = *(_QWORD *)(v1 + 200);
      if ( v10 )
      {
        if ( (v9 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 80));
          *(_DWORD *)(v10 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v1 + 176) |= 0x20u;
          v9 = *(_BYTE *)(v1 + 176);
        }
        v11 = v9;
        goto LABEL_13;
      }
      v14 = *(_QWORD *)(v1 + 216);
      v11 = *(_BYTE *)(v1 + 176);
      if ( !v14 || (v9 & 0x40) != 0 )
      {
LABEL_13:
        v12 = *(_QWORD *)(v1 + 208);
        if ( v12 && v11 >= 0 )
        {
          if ( *(_DWORD *)v12 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1);
          }
          else if ( *(_DWORD *)v12 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
          }
          *(_BYTE *)(v1 + 176) |= 0x80u;
        }
        return v1;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
    }
    else
    {
      v15 = *(_QWORD *)(v1 + 216);
      v11 = *(_BYTE *)(v1 + 176);
      if ( !v15 || (v9 & 0x40) != 0 )
        goto LABEL_13;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
    }
    *(_BYTE *)(v1 + 176) |= 0x40u;
    v11 = *(_BYTE *)(v1 + 176);
    goto LABEL_13;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"control for pend packet (IPNG)");
  return 0LL;
}
