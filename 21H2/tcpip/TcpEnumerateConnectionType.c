/*
 * XREFs of TcpEnumerateConnectionType @ 0x1C00F77A4
 * Callers:
 *     TcpEnumerateAllConnections @ 0x1C00F74A0 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBasicConnections @ 0x1C00F7500 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateBoundConnections @ 0x1C00F7520 (TcpEnumerateBoundConnections.c)
 *     TcpEnumerateListeningConnections @ 0x1C00F84A0 (TcpEnumerateListeningConnections.c)
 * Callees:
 *     TcpCountConnectionsForFamily @ 0x1C00F72E8 (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F753C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F8204 (TcpEnumerateListeners.c)
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // r8d
  __int64 result; // rax
  int *v5; // rdi
  int v6; // ebx
  int v7; // edx
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // r14
  int v14; // edx
  __int16 v15; // r15
  __int16 v16; // r15

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
    return 3221225474LL;
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = (int *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 88);
  if ( v6 )
  {
    *v5 = 0;
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(_QWORD *)(a1 + 72);
    v13 = *(_QWORD *)(a1 + 56);
    if ( a2 )
    {
      v14 = a2 - 1;
      if ( v14 )
      {
        if ( v14 == 2 )
        {
          return TcpEnumerateBoundEndpoints(v11, v12, v13, v6, (_DWORD *)(a1 + 88));
        }
        else
        {
          while ( 1 )
          {
            *v5 = 0;
            v15 = PartitionCount;
            result = TcpEnumerateConnections(23, v11, v12, v13, v6, (__int64)v5);
            if ( (int)result < 0 )
              break;
            result = TcpEnumerateConnections(2, v11, v12, v13, v6, (__int64)v5);
            if ( (int)result < 0 )
              break;
            if ( v15 == PartitionCount )
              return TcpEnumerateListeners(v11, v12, v13, v6, (__int64)v5);
          }
        }
      }
      else
      {
        return TcpEnumerateListeners(v11, v12, v13, v6, (__int64)v5);
      }
    }
    else
    {
      do
      {
        *v5 = 0;
        v16 = PartitionCount;
        result = TcpEnumerateConnections(23, v11, v12, v13, v6, (__int64)v5);
        if ( (int)result < 0 )
          break;
        result = TcpEnumerateConnections(2, v11, v12, v13, v6, (__int64)v5);
        if ( (int)result < 0 )
          break;
      }
      while ( v16 != PartitionCount );
    }
  }
  else
  {
    if ( a2 )
    {
      v7 = a2 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
        {
          v9 = TcpBoundEndpointCount;
        }
        else
        {
          v8 = TcpCountConnectionsForFamily(0x17u);
          v9 = v8 + TcpListenerCount + TcpCountConnectionsForFamily(2u);
        }
      }
      else
      {
        v9 = TcpListenerCount;
      }
      *v5 = v9;
    }
    else
    {
      v10 = TcpCountConnectionsForFamily(0x17u);
      *v5 = TcpCountConnectionsForFamily(2u) + v10;
    }
    return 0LL;
  }
  return result;
}
