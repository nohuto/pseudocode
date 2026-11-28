/*
 * XREFs of TcpSetAllRecoveryStatsParameters @ 0x1C00FA310
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpSetAllRecoveryStatsParameters(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  unsigned int v4; // ebx
  __int64 v5; // rbp
  int v6; // edi
  unsigned __int16 *i; // rsi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 1507330;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = 0;
  v5 = MaximumProcessorCount;
  if ( !v3 )
    return (unsigned int)-1073741822;
  if ( v3 <= 1 )
    return (unsigned int)-1073741811;
  if ( v3 <= 3 )
    return (unsigned int)-1073741822;
  if ( v3 != 4 )
    return (unsigned int)-1073741811;
  v6 = 0;
  for ( i = (unsigned __int16 *)&v12; ; ++i )
  {
    v8 = InetFindAndReferenceAf((__int64)&TcpInetTransport, *i);
    if ( !v8 )
      break;
    if ( KeGetCurrentIrql() )
    {
      InetDereferenceAf(v8, v8);
      return (unsigned int)-1073741811;
    }
    if ( (_DWORD)v5 )
    {
      v9 = 0LL;
      v10 = v5;
      do
      {
        v9 += 192LL;
        _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(v8 + 128) + v9 - 56), 0LL);
        _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(v8 + 128) + v9 - 48), 0LL);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v8 + 128) + v9 - 40), 0);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v8 + 128) + v9 - 36), 0);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v8 + 128) + v9 - 32), 0);
        --v10;
      }
      while ( v10 );
    }
    InetDereferenceAf(v8, v8);
    if ( (unsigned int)++v6 >= 2 )
      return v4;
  }
  return (unsigned int)-1073741637;
}
