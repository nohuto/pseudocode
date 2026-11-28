/*
 * XREFs of TcpFindAndTransferActivityIDForSend @ 0x1C00FF17C
 * Callers:
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C00EF644 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpFindAndTransferActivityIDForSend(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbx
  _QWORD *i; // rdi
  __int64 v4; // rdx

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0LL;
  for ( i = *(_QWORD **)(a1 + 8); v1; --v1 )
  {
    if ( i[12] )
    {
      if ( v2 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v4 = i[12];
          if ( v4 )
            TcpipEtwTransferActivity(v2, v4, 12);
        }
      }
      else
      {
        v2 = i[12];
      }
    }
    i = (_QWORD *)*i;
  }
  return v2;
}
