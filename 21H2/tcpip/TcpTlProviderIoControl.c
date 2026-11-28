/*
 * XREFs of TcpTlProviderIoControl @ 0x1C010C3E0
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     TcpCountRejectedConnections @ 0x1C00F7358 (TcpCountRejectedConnections.c)
 *     InetTraceConfigData @ 0x1C010C1D0 (InetTraceConfigData.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-18h]

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == 4 )
  {
    v11 = TcpCountRejectedConnections(2u);
    **(_QWORD **)(a2 + 40) = TcpCountRejectedConnections(0x17u) + v11;
  }
  else
  {
    if ( v2 != 8 )
      return 3221225474LL;
    qword_1C0207AE0 = **(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(a2 + 24);
    if ( qword_1C0207AE0 )
    {
      v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v9 = v5;
      if ( !v5 )
        return 3221225659LL;
      InetTraceConfigData(v7, v6, v8, (unsigned __int16)PartitionCount, v12, *(_DWORD *)(v5 + 172));
      InetDereferenceAf(v9, v10);
    }
  }
  return 0LL;
}
