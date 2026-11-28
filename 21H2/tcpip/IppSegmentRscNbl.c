/*
 * XREFs of IppSegmentRscNbl @ 0x1C016B094
 * Callers:
 *     IppIpsL3ForwardNbl @ 0x1C0171874 (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0172030 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C00A51A0 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB8F0 (SegLibCreateMultiNbNblClone.c)
 */

__int64 __fastcall IppSegmentRscNbl(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // rbp
  ULONG v6; // edi
  unsigned int v7; // r12d
  _WORD *DataBuffer; // rbx
  unsigned int v9; // r13d
  ULONG v10; // ecx
  char v11; // al
  bool v12; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int LockArray_high; // ebx
  char v18; // bp
  char v19; // al
  int MultiNbNblClone; // eax
  unsigned __int64 v21; // rcx
  bool v22; // sf
  char *v23; // rax
  ULONG v25; // [rsp+B0h] [rbp+8h]
  char *v26; // [rsp+B8h] [rbp+10h]
  _WORD *v28; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 320);
  v26 = *(char **)(*(_QWORD *)a2 + 40LL);
  if ( v26 != Ipv4Global )
    v6 = 40;
  *(_WORD *)(a1 + 320) = 0;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v28 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v9 = 4 * (*((unsigned __int8 *)v28 + 12) >> 4);
  v10 = v4->DataLength - v6 - v9;
  v11 = *(_BYTE *)(a2 + 410) & 0x10;
  v25 = v10;
  v12 = v11 != 0;
  if ( v26 == Ipv4Global )
  {
    if ( !v11
      || !*(_DWORD *)(a2 + 848)
      || v7 < *(_DWORD *)(a2 + 856)
      || v10 > *(_DWORD *)(a2 + 852)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v6 + v9 )
    {
      v12 = 0;
    }
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    v28[8] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 6), (__int64)(DataBuffer + 8), 4u, 6, 0);
    v14 = *(_DWORD *)(v3 + 160) & 0x7FFFFFFF;
  }
  else
  {
    if ( !v11
      || !*(_DWORD *)(a2 + 860)
      || v7 < *(_DWORD *)(a2 + 868)
      || v10 > *(_DWORD *)(a2 + 864)
      || (v15 = v4->CurrentMdlOffset, v15 < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - v15 < v6 + v9 )
    {
      v12 = 0;
    }
    DataBuffer[2] = 0;
    v28[8] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 6, 0);
    v14 = *(_DWORD *)(v3 + 160) | 0x80000000;
  }
  v16 = (v7 + v25 - 1) / v7;
  if ( v16 >= a3 - v6 - v9 )
    v16 = a3 - v6 - v9;
  *(_DWORD *)(v3 + 160) = v16 & 0xFFFFF | v14 & 0xC0000000 | (v6 << 20) | 0x40000000;
  *(_QWORD *)(v3 + 144) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v12 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)LockArray_high + 13);
  }
  else
  {
    v18 = 1;
    if ( (*(_BYTE *)(a2 + 410) & 0x10) == 0
      || (v19 = *(_BYTE *)(a2 + 128), (v19 & 8) == 0)
      || v9 > 0x14 && (v19 & 0x10) == 0
      || v26 == Ipv4Global && (v19 & 1) == 0 )
    {
      v18 = 0;
      *(_DWORD *)(v3 + 144) = (v26 == Ipv4Global) | (2
                                                   * ((v26 != Ipv4Global) | (8 * ((v26 == Ipv4Global) | (v6 << 12))) | 2));
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone(*(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), v3);
    v21 = (unsigned __int64)LockArray_high << 8;
    v22 = MultiNbNblClone < 0;
    v23 = (char *)TcpipGlobalCounters;
    if ( v22 )
    {
      *(_WORD *)(v3 + 320) = v7;
      v3 = 0LL;
      ++*(_QWORD *)&v23[v21 + 128];
    }
    else
    {
      if ( v18 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v21 + 112);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v21 + 120);
      NetioInitializeNetBufferListContextPrimitive(0LL, v3, IppSegmentedNblCompletionRoutine, 0LL);
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  return v3;
}
