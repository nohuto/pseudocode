/*
 * XREFs of FlpPostProcessWakePacketIndication @ 0x1C01A1584
 * Callers:
 *     FlStatus @ 0x1C0091110 (FlStatus.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0077990 (NetioRestoreNetBuffer.c)
 *     McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x1C01A32B4 (McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer.c)
 *     McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x1C01A3408 (McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpPostProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *v4; // rbx
  __int16 v9; // cx
  __int64 result; // rax
  char v11; // cl
  char v12; // dl
  char v13; // cl
  __int16 v14; // bx
  __int16 v15; // r11
  int v16; // r10d
  int v17; // r9d
  int v18; // r8d
  char v19; // cl
  unsigned __int8 v20; // dl
  char v21; // cl
  __int16 v22; // di
  __int16 v23; // bx
  int v24; // r11d
  __int64 v25; // rdx
  _BYTE v26[24]; // [rsp+70h] [rbp-28h] BYREF

  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  NetioRestoreNetBuffer(v4, a2);
  IoFreeMdl(v4->MdlChain);
  *(_DWORD *)(a2 + 64) = 0;
  NetioFreeNetBufferAndNetBufferList(a2, 0LL);
  v9 = *(_WORD *)(a4 + 14);
  *(_QWORD *)&v26[16] = 0LL;
  result = *(unsigned int *)(a1 + 936);
  *(_DWORD *)&v26[20] = *(_DWORD *)(a1 + 936);
  *(_OWORD *)v26 = 0LL;
  *(_WORD *)v26 = v9;
  if ( v9 == 2 )
  {
    v11 = *(_BYTE *)(a4 + 12);
    v12 = v11 & 1;
    if ( (v11 & 1) != 0 )
    {
      result = *(unsigned int *)(a4 + 32);
      *(_DWORD *)&v26[4] = *(_DWORD *)(a4 + 32);
    }
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE7 & 2) != 0 )
    {
      v13 = v11 & 2;
      if ( v13 )
        v14 = *(_WORD *)(a4 + 54);
      else
        LOBYTE(v14) = 0;
      if ( v13 )
        v15 = *(_WORD *)(a4 + 52);
      else
        LOBYTE(v15) = 0;
      if ( v13 )
        v16 = *(_DWORD *)(a4 + 48);
      else
        LOBYTE(v16) = 0;
      if ( v12 )
        v17 = *(_DWORD *)(a4 + 32);
      else
        LOBYTE(v17) = 0;
      if ( v12 )
        v18 = *(_DWORD *)(a4 + 16);
      else
        v18 = 0;
      result = McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (int)a3 + 14,
                 v18,
                 *(_QWORD *)(a1 + 928),
                 a3 + 14,
                 *(unsigned __int8 *)(a1 + 986),
                 a4,
                 a4 + 6,
                 v18,
                 v17,
                 v16,
                 v15,
                 v14);
    }
  }
  else if ( v9 == 23 )
  {
    v19 = *(_BYTE *)(a4 + 12);
    v20 = v19 & 1;
    if ( (v19 & 1) != 0 )
      *(_OWORD *)&v26[4] = *(_OWORD *)(a4 + 32);
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE7 & 2) != 0 )
    {
      v21 = v19 & 2;
      if ( v21 )
        v22 = *(_WORD *)(a4 + 54);
      else
        v22 = 0;
      if ( v21 )
        v23 = *(_WORD *)(a4 + 52);
      else
        LOBYTE(v23) = 0;
      if ( v21 )
        v24 = *(_DWORD *)(a4 + 48);
      else
        LOBYTE(v24) = 0;
      result = McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 *(unsigned __int8 *)(a1 + 986),
                 (int)a3 + 14,
                 *(_QWORD *)(a1 + 928),
                 a3 + 14,
                 *(unsigned __int8 *)(a1 + 986),
                 a4,
                 a4 + 6,
                 16 * (unsigned int)v20,
                 (a4 + 16) & -(__int64)(v20 != 0),
                 (a4 + 32) & -(__int64)(v20 != 0),
                 v24,
                 v23,
                 v22,
                 *(_OWORD *)v26,
                 *(_QWORD *)&v26[16]);
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v25 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v25) = __ROR2__(v25, 8);
    result = NetioNcmTrackIsLegitimateWake(v26, v25);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)result )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 884));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 880));
  }
  return result;
}
