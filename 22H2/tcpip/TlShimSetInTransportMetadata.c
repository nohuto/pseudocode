/*
 * XREFs of TlShimSetInTransportMetadata @ 0x1C0126318
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 *__fastcall TlShimSetInTransportMetadata(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v7; // rsi
  int v12; // eax
  __int64 v13; // rax
  __int64 EndpointHandle; // rax
  __int64 v15; // rax
  __int64 *result; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v7 = a7;
  v17 = 0LL;
  memset((void *)(a7 + 4), 0, 0x28CuLL);
  *(_DWORD *)v7 = 4;
  v12 = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(v7 + 44) = a4;
  *(_DWORD *)(v7 + 40) = v12 - a4;
  *(_DWORD *)v7 = 3204;
  *(_DWORD *)(v7 + 80) = ***(_DWORD ***)(*(_QWORD *)(a2 + 32) + 8LL);
  *(_DWORD *)(v7 + 280) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(v7 + 400) = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL);
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 688) == 1 || (v13 = *(_QWORD *)(a1 + 552)) != 0 && *(_DWORD *)(v13 + 688) == 1 )
      *(_DWORD *)(v7 + 4) |= 0x80000u;
  }
  if ( !a5 || a3 )
    *(_DWORD *)v7 = 4197508;
  if ( a1 )
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
  else
    EndpointHandle = 0LL;
  if ( EndpointHandle )
  {
    *(_DWORD *)v7 |= 0x8000u;
    *(_QWORD *)(v7 + 112) = EndpointHandle;
  }
  if ( a1 && !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v17) )
    KfdAleReleaseFlowHandleForFlow(a1);
  v15 = v17;
  if ( v17 )
  {
    *(_DWORD *)v7 |= 2u;
    *(_QWORD *)(v7 + 32) = v15;
  }
  result = a6;
  *a6 = a1;
  *(_QWORD *)(v7 + 8) = result;
  return result;
}
