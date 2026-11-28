/*
 * XREFs of IppNotifyNeighborChange @ 0x1C007F580
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C007DFA0 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C007F108 (IppUpdateNeighborAddress.c)
 *     IppInsertNeighbor @ 0x1C007F36C (IppInsertNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008F734 (IppDeleteNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C0162E9C (IppUpdateNeighborReachability.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C007F73C (IppTraceNeighborChangeNotificationEvent.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 *v4; // rax
  __int64 v9; // r14
  __int64 v10; // rdi
  signed __int32 v11; // eax
  __int64 v12; // rbx
  signed __int32 v13; // eax
  _QWORD *PoolWithTag; // rax
  __int64 v15; // r8

  v4 = *(__int64 **)(a1 + 8);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  if ( (*(_BYTE *)(*v4 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 19528);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 19528), v11 + 2, v11) )
      {
        v12 = *(_QWORD *)(v10 + 19520) + 144LL;
        do
        {
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            IppDereferenceNsiClientContext(v10);
            return;
          }
          v13 = *(_DWORD *)v12;
        }
        while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)v12, v13 + 2, v13) );
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[4] = 0LL;
          PoolWithTag[5] = 0LL;
          PoolWithTag[6] = 0LL;
          PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
          PoolWithTag[2] = a1;
          *((_DWORD *)PoolWithTag + 6) = a2;
          *((_DWORD *)PoolWithTag + 7) = 1;
          if ( a3 )
          {
            *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)a3;
            PoolWithTag[6] = *(_QWORD *)(a3 + 16);
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          NetioInsertWorkQueue(v9 + 80, PoolWithTag);
          IppTraceNeighborChangeNotificationEvent(a1, a4);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
          IppDereferenceNsiClientContext(v10);
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v15,
              L"neighbor change notify workitem (IPNG)");
        }
        return;
      }
    }
  }
}
