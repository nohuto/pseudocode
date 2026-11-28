/*
 * XREFs of ExpressPcInitWheaErrorPacket @ 0x1C0066AA0
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023140 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall ExpressPcInitWheaErrorPacket(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7,
        int a8,
        char a9)
{
  _DWORD *v12; // rax
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  a6 = 0;
  LOWORD(v18) = 0;
  memset(a3, 0, 0x165uLL);
  a3[6] = a8;
  *((_QWORD *)a3 + 10) |= 0xDFuLL;
  *a3 = 1095059543;
  a3[1] = 3;
  a3[2] = 357;
  a3[4] = 2;
  a3[5] = 1;
  a3[7] = 4;
  *((GUID *)a3 + 2) = PCIe_NOTIFY_TYPE_GUID;
  a3[14] = 3;
  a3[16] = 80;
  a3[17] = 208;
  *((_QWORD *)a3 + 6) = a3 + 20;
  a3[23] = 257;
  if ( a9 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&a6, 4u, 2u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v18, 6u, 2u);
    a3[24] = (unsigned __int16)v18 | (a6 << 16);
  }
  *((_WORD *)a3 + 52) = *(_WORD *)(a1 + 36);
  *((_WORD *)a3 + 53) = *(_WORD *)(a1 + 38);
  *((_BYTE *)a3 + 115) = *(_BYTE *)(a1 + 28);
  a3[27] = a3[27] & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  *((_BYTE *)a3 + 111) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  *((_BYTE *)a3 + 112) = *(_BYTE *)(a1 + 32) & 0x1F;
  a3[28] = a3[28] & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL) << 8);
  v12 = *(_DWORD **)(a1 + 208);
  if ( v12 )
    a3[29] ^= (a3[29] ^ (*v12 << 11)) & 0xFFF800;
  v13 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)v13 == 4 )
  {
    *((_BYTE *)a3 + 116) = *(_BYTE *)(a1 + 28);
    v13 = *(_QWORD *)(a1 + 200);
  }
  *((_QWORD *)a3 + 15) = *(_QWORD *)(v13 + 104);
  if ( a9 )
  {
    v14 = **(_DWORD **)(a1 + 200);
    if ( v14 )
    {
      v15 = 44;
      if ( v14 != 4 )
        v15 = 12;
    }
    else
    {
      v15 = 20;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)a3 + 132, *(unsigned __int8 *)(a1 + 60), v15);
  }
  *((_OWORD *)a3 + 12) = *(_OWORD *)a4;
  *((_OWORD *)a3 + 13) = *(_OWORD *)(a4 + 16);
  *((_OWORD *)a3 + 14) = *(_OWORD *)(a4 + 32);
  *((_OWORD *)a3 + 15) = *(_OWORD *)(a4 + 48);
  *((_QWORD *)a3 + 32) = *(_QWORD *)(a4 + 64);
  a3[66] = *(_DWORD *)(a4 + 72);
  v16 = a5;
  *((_BYTE *)a3 + 356) = 1;
  *((_OWORD *)a3 + 18) = *(_OWORD *)v16;
  *((_OWORD *)a3 + 19) = *(_OWORD *)(v16 + 16);
  *((_OWORD *)a3 + 20) = *(_OWORD *)(v16 + 32);
  *((_OWORD *)a3 + 21) = *(_OWORD *)(v16 + 48);
  result = *(unsigned int *)(v16 + 64);
  a3[88] = result;
  return result;
}
