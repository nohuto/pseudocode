/*
 * XREFs of IppSegmentUroNbl @ 0x1C016B480
 * Callers:
 *     IppIpsL3ForwardNbl @ 0x1C0171874 (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0172030 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C00A51A0 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BEEC0 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall IppSegmentUroNbl(__int64 a1, __int64 a2, int a3)
{
  struct _NET_BUFFER *v3; // rdi
  ULONG v6; // r14d
  unsigned int v7; // r13d
  char *v8; // r15
  _WORD *DataBuffer; // rbx
  unsigned int v10; // r9d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned int v13; // r14d
  unsigned int LockArray_high; // ebx
  char v15; // al
  char v16; // di
  int MultiNbNblUsoClone; // eax
  unsigned __int64 v18; // rcx
  bool v19; // sf
  char *v20; // rax
  _WORD *v22; // [rsp+60h] [rbp-58h]
  ULONG v24; // [rsp+D8h] [rbp+20h]

  v3 = *(struct _NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 280);
  v8 = *(char **)(*(_QWORD *)a2 + 40LL);
  *(_WORD *)(a1 + 280) = 0;
  if ( v8 != Ipv4Global )
    v6 = 40;
  v24 = v3->DataLength - v6;
  DataBuffer = NdisGetDataBuffer(v3, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v3, v6, 0, 0LL);
  v22 = NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v3, v6, 0, 0LL);
  if ( v8 == Ipv4Global )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    v22[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 6), (__int64)(DataBuffer + 8), 4u, 17, 0);
    v10 = *(_DWORD *)(a1 + 320) & 0x7FFFFFFF;
  }
  else
  {
    DataBuffer[2] = 0;
    v22[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 17, 0);
    v10 = *(_DWORD *)(a1 + 320) | 0x80000000;
  }
  v11 = a3 - v6 - 8LL;
  v12 = (v7 + v24 - 9) / v7;
  v13 = v10 & 0xC00FFFFF | (v6 << 20);
  if ( v12 >= v11 )
    LODWORD(v12) = v11;
  *(_DWORD *)(a1 + 320) = (v10 ^ v12) & 0xFFFFF ^ v13;
  *(_QWORD *)(a1 + 144) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (*(_BYTE *)(a2 + 410) & 0x10) != 0
    && (v15 = *(_BYTE *)(a2 + 128), (v15 & 4) != 0)
    && (v8 != Ipv4Global || (v15 & 1) != 0) )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    *(_DWORD *)(a1 + 144) = (v8 == Ipv4Global) | (2 * ((8 * (v8 == Ipv4Global)) | (v8 != Ipv4Global) | 4));
  }
  MultiNbNblUsoClone = SegLibCreateMultiNbNblUsoClone(*(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), a1);
  v18 = (unsigned __int64)LockArray_high << 8;
  v19 = MultiNbNblUsoClone < 0;
  v20 = (char *)TcpipGlobalCounters;
  if ( v19 )
  {
    *(_WORD *)(a1 + 280) = v7;
    ++*(_QWORD *)&v20[v18 + 152];
  }
  else
  {
    if ( v16 )
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v18 + 136);
    else
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v18 + 144);
    NetioInitializeNetBufferListContextPrimitive(0LL, a1, IppSegmentedNblCompletionRoutine, 0LL);
    NetioDereferenceNetBufferList(a1, 0LL);
  }
  return 0LL;
}
