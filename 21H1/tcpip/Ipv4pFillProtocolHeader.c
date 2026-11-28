/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C0074C40
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015D678 (IppGetSegmentationOffloadPacketCount.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0191E48 (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // ebp
  char v6; // r15
  __int16 v11; // r11
  char v12; // dl
  char v13; // cl
  char v14; // al
  _QWORD *v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  volatile signed __int32 *v18; // rcx
  __int16 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // rcx
  unsigned int v24; // r10d
  volatile signed __int32 *v25; // rcx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  _BYTE *v29; // r11
  int v30; // eax
  int v31; // r12d
  _BYTE *v32; // rcx
  char v33; // al
  size_t v34; // r13
  unsigned int SegmentationOffloadPacketCount; // eax
  __int64 v36; // r9
  __int64 v37; // rcx
  volatile signed __int32 *v38; // rcx
  __int64 v39; // [rsp+68h] [rbp+10h]
  _BYTE *v40; // [rsp+68h] [rbp+10h]
  _BYTE *v41; // [rsp+70h] [rbp+18h]
  unsigned int Size; // [rsp+78h] [rbp+20h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  *(_BYTE *)a2 = 69;
  if ( a4 != 20 )
  {
    v29 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v30 = *(unsigned __int16 *)(a1 + 50);
    v31 = *(unsigned __int16 *)(a1 + 48);
    v32 = *(_BYTE **)(a1 + 72);
    Size = a4 - v30 - v31 - 20;
    while ( 1 )
    {
      v41 = v32;
      v40 = v29;
      if ( !v31 )
        break;
      v33 = *v32;
      if ( *v32 <= 1u )
      {
        *v29 = v33;
        ++v32;
        ++v29;
        --v31;
      }
      else
      {
        v34 = (unsigned __int8)v32[1];
        if ( v33 == -119 || v33 == -125 )
        {
          Ipv4ShiftRoutingHeader(v32, v29, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v33 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v29, v32, v34);
        }
        v29 = &v40[v34];
        v32 = &v41[v34];
        v31 -= v34;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 50) + (unsigned __int64)*(unsigned __int16 *)(a1 + 48) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v29, a1 + 224, a1 + 240);
      v29 = &v40[*(unsigned __int16 *)(a1 + 50)];
    }
    if ( Size )
      memmove(v29, &Zero, Size);
  }
  v11 = 0;
  v12 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v12;
  v13 = *(_DWORD *)(a3 + 92) & 3;
  v14 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 411LL) >> 5) & 3;
  if ( v14 )
  {
    if ( v14 != 3 && !v13 )
    {
      v13 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 411LL) >> 5) & 3;
      if ( (*(_DWORD *)(a3 + 92) & 0x20) != 0 )
        v13 = 0;
    }
  }
  else
  {
    v13 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v13 | v12 & 0xFC;
  v15 = *(_QWORD **)(a1 + 8);
  v16 = v15[20];
  if ( v16 )
  {
    v23 = *(_QWORD *)(a1 + 200);
    v24 = (((unsigned int)v16 & 0xFFFFF) + *(_DWORD *)(v15[1] + 84LL) - 1) / ((unsigned int)v16 & 0xFFFFF);
    if ( v23 )
      v25 = (volatile signed __int32 *)(v23 + 100);
    else
      v25 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1008LL);
    do
      v26 = (unsigned __int16)_InterlockedExchangeAdd(v25, v24);
    while ( v26 + v24 - 1 > 0xFFFF );
    v27 = *((_DWORD *)v15 + 40);
    v28 = a4 << 20;
    v19 = __ROR2__(v26, 8);
    if ( (v27 & 0x40000000) == 0
      || (*((_DWORD *)v15 + 40) = v27 ^ (v27 ^ (v27 + v28)) & 0x3FF00000,
          *(_WORD *)(a2 + 2) = 0,
          v27 = *((_DWORD *)v15 + 40),
          (v27 & 0x40000000) == 0) )
    {
      *((_DWORD *)v15 + 40) = v27 ^ (v27 ^ (v28 + v27)) & 0x3FF00000;
    }
  }
  else if ( v15[40] )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v37 = *(_QWORD *)(a1 + 200);
    if ( v37 )
      v38 = (volatile signed __int32 *)(v37 + 100);
    else
      v38 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1008LL);
    v19 = __ROR2__(_InterlockedExchangeAdd(v38, SegmentationOffloadPacketCount), 8);
    *(_DWORD *)(v36 + 320) ^= (*(_DWORD *)(v36 + 320) ^ (*(_DWORD *)(v36 + 320) + (a4 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = v11;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 200);
    if ( v17 )
      v18 = (volatile signed __int32 *)(v17 + 100);
    else
      v18 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1008LL);
    v19 = __ROR2__(_InterlockedExchangeAdd(v18, 1u), 8);
  }
  v20 = *(_QWORD *)(a1 + 8);
  v21 = *(_QWORD *)(v20 + 144);
  if ( (v21 & 4) != 0 && *(_QWORD *)(v20 + 8) == a3 )
  {
    LODWORD(v39) = v21 ^ (v21 ^ ((a4 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    HIDWORD(v39) = HIDWORD(*(_QWORD *)(v20 + 144));
    *(_QWORD *)(v20 + 144) = v39;
  }
  *(_WORD *)(a2 + 4) = v19;
  *(_WORD *)(a2 + 6) = v11;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = v11;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
