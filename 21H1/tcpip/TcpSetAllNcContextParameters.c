/*
 * XREFs of TcpSetAllNcContextParameters @ 0x1C0002270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetAllNcContextParameters(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rcx

  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 0x2C8u )
        {
          v1 = *(_QWORD *)(a1 + 32);
          if ( v1 )
          {
            v2 = 0LL;
            v3 = *(_QWORD *)(a1 + 16);
            return NetioNcmNotificationChannelContextRequest(v3, v1, v2);
          }
        }
      }
    }
    return 3221225507LL;
  }
  if ( *(_DWORD *)(a1 + 48) == 3 )
  {
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( v3 )
      {
        v1 = 0LL;
        v2 = 1LL;
        return NetioNcmNotificationChannelContextRequest(v3, v1, v2);
      }
    }
    return 3221225507LL;
  }
  return 3221225485LL;
}
