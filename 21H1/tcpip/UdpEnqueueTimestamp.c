/*
 * XREFs of UdpEnqueueTimestamp @ 0x1C009960C
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C001FBC0 (UdpSendMessagesDatagramsComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEnqueueTimestamp(__int64 a1, __int64 a2, int a3)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rcx
  __int64 v9; // rcx

  if ( *(_WORD *)(a1 + 16) >= *(_WORD *)(a1 + 18) )
  {
    PoolWithTag = *(_QWORD **)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 )
      goto LABEL_10;
    v9 = *PoolWithTag;
    if ( *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag )
      goto LABEL_10;
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(v9 + 8) = a1;
LABEL_4:
    PoolWithTag[2] = a2;
    *((_DWORD *)PoolWithTag + 6) = a3;
    v7 = *(_QWORD **)(a1 + 8);
    if ( *v7 == a1 )
    {
      *PoolWithTag = a1;
      PoolWithTag[1] = v7;
      *v7 = PoolWithTag;
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      return 0LL;
    }
LABEL_10:
    __fastfail(3u);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x54706455u);
  if ( PoolWithTag )
  {
    ++*(_WORD *)(a1 + 16);
    goto LABEL_4;
  }
  return 3221225626LL;
}
