/*
 * XREFs of TcpGetAllRecoveryStatsParameters @ 0x1C00F8970
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpGetAllRecoveryStatsParameters(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 MaximumProcessorCount; // r14
  int v4; // eax
  __int64 v5; // rbp
  int v6; // edi
  unsigned __int16 *i; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 1507330;
  v2 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v4 - 1) <= 1 )
      v2 = -1073741822;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 1) > 0x1E )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
    {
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
        if ( (_DWORD)MaximumProcessorCount )
        {
          v9 = 0LL;
          v10 = MaximumProcessorCount;
          do
          {
            *(_QWORD *)v5 += _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(v9 + *(_QWORD *)(v8 + 128) + 136),
                               0LL,
                               0LL);
            *(_QWORD *)(v5 + 8) += _InterlockedCompareExchange64(
                                     (volatile signed __int64 *)(v9 + *(_QWORD *)(v8 + 128) + 144),
                                     0LL,
                                     0LL);
            *(_DWORD *)(v5 + 16) += _InterlockedCompareExchange(
                                      (volatile signed __int32 *)(v9 + *(_QWORD *)(v8 + 128) + 152),
                                      0,
                                      0);
            *(_DWORD *)(v5 + 20) += _InterlockedCompareExchange(
                                      (volatile signed __int32 *)(v9 + *(_QWORD *)(v8 + 128) + 156),
                                      0,
                                      0);
            *(_DWORD *)(v5 + 24) += _InterlockedCompareExchange(
                                      (volatile signed __int32 *)(v9 + *(_QWORD *)(v8 + 128) + 160),
                                      0,
                                      0);
            v9 += 192LL;
            --v10;
          }
          while ( v10 );
        }
        InetDereferenceAf(v8, v8);
        if ( (unsigned int)++v6 >= 2 )
          return v2;
      }
      return (unsigned int)-1073741637;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
}
