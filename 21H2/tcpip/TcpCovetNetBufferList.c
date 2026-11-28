/*
 * XREFs of TcpCovetNetBufferList @ 0x1C0003160
 * Callers:
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     InetTraceBasicData @ 0x1C0005370 (InetTraceBasicData.c)
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 *v8; // r15
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // r8d
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h]

  v5 = *a2;
  v8 = a2;
  v10 = 0LL;
  while ( (*(_DWORD *)(v5 + 136) & 0x10000000) != 0 )
  {
    v10 = v5;
LABEL_9:
    v5 = *(_QWORD *)v10;
    v8 = (__int64 *)v10;
    if ( !*(_QWORD *)v10 )
    {
      *a3 = v10;
      return 0LL;
    }
  }
  if ( a5 && !*a5 )
    *a5 = v10;
  v11 = NetioAllocateAndReferenceCopyNetBufferListEx(v5, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v10 = v11;
  if ( v11 )
  {
    NetioCopyNetBufferListInformation(v11, v5);
    LOWORD(v16) = *(_WORD *)(a1 + 114);
    LOWORD(v15) = *(_WORD *)(a1 + 112);
    LOWORD(v14) = *(_WORD *)(a1 + 698);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *(_QWORD *)(a1 + 728),
      *(unsigned int *)(*(_QWORD *)(v5 + 8) + 24LL),
      v14,
      **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      v15,
      v16);
    v12 = *(_DWORD *)(v10 + 136) | 0x80000000;
    if ( *(int *)(v5 + 136) >= 0 )
      v12 = *(_DWORD *)(v10 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v10 + 136) = v12;
    *v8 = v10;
    *(_QWORD *)v10 = *(_QWORD *)v5;
    if ( a4 )
    {
      *(_QWORD *)v5 = *a4;
      *a4 = v5;
    }
    else
    {
      *(_QWORD *)v5 = 0LL;
      TcpNetBufferListChainDelay(v5, v5, HIDWORD(KeGetPcr()[1].LockArray));
    }
    goto LABEL_9;
  }
  return 3221225495LL;
}
