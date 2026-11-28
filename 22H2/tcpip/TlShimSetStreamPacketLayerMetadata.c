/*
 * XREFs of TlShimSetStreamPacketLayerMetadata @ 0x1C0126598
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C0127010 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C004C3B0 (TlShimGetRemoteScopeIdForSend.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall TlShimSetStreamPacketLayerMetadata(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int *a6)
{
  int *v6; // rbx
  int *v11; // rax
  int v12; // ecx
  __int64 result; // rax
  __int64 v14; // rcx

  v6 = a6;
  memset(a6, 0, 0x290uLL);
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 688) == 1 )
      v6[1] = 0x80000;
    a6 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &a6) )
    {
      v11 = a6;
      *v6 |= 2u;
      *((_QWORD *)v6 + 4) = v11;
      KfdAleReleaseFlowHandleForFlow(a2);
    }
  }
  v12 = *v6;
  if ( a3 )
  {
    v12 |= 4u;
    *v6 = v12;
    v6[10] = *(_DWORD *)(a3 + 48) - a4;
  }
  v6[11] = a4;
  *v6 = v12 | 0x400;
  if ( a2 )
    result = WfpAleQueryEndpointHandle(a2);
  else
    result = 0LL;
  if ( a2 )
  {
    if ( result )
    {
      *v6 |= 0x8000u;
      *((_QWORD *)v6 + 14) = result;
      v14 = *(_QWORD *)(a2 + 552);
      if ( v14 )
      {
        result = WfpAleQueryEndpointHandle(v14);
        if ( result )
        {
          *v6 |= 0x4000000u;
          *((_QWORD *)v6 + 24) = result;
        }
      }
    }
  }
  if ( a5 )
  {
    result = TlShimGetRemoteScopeIdForSend(a1, a5);
    if ( (_DWORD)result )
    {
      *v6 |= 0x20000u;
      v6[30] = result;
    }
  }
  return result;
}
