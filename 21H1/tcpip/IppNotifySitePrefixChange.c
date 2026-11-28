/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C0021690
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C00214F8 (Ipv6pUpdateSitePrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C015668C (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C015A694 (IppRemoveSitePrefixEntry.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // r14
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx
  _OWORD *PoolWithTag; // rax
  _OWORD *v10; // rdx
  __int64 v11; // r8

  v3 = *(volatile signed __int32 **)(a1 + 16);
  result = *(_QWORD *)v3;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    result = RoReferenceEx(v6 + 17432);
    if ( (_BYTE)result )
    {
      v7 = *(_QWORD *)(v6 + 17424);
      if ( (unsigned __int8)RoReferenceEx(v7 + 304) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          *((_QWORD *)PoolWithTag + 6) = 0LL;
          *((_QWORD *)PoolWithTag + 2) = (char *)PoolWithTag + 56;
          *((_QWORD *)PoolWithTag + 1) = IppNotifySitePrefixChangeAtPassive;
          *((_DWORD *)PoolWithTag + 6) = a2;
          _InterlockedIncrement(v3 + 38);
          *(_OWORD *)((char *)PoolWithTag + 56) = *(_OWORD *)a1;
          *(_OWORD *)((char *)PoolWithTag + 72) = *(_OWORD *)(a1 + 16);
          *(_OWORD *)((char *)PoolWithTag + 88) = *(_OWORD *)(a1 + 32);
          *(_OWORD *)((char *)PoolWithTag + 104) = *(_OWORD *)(a1 + 48);
          return NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, PoolWithTag);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 304), 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v7 + 312), 0, 0);
          result = IppDereferenceNsiClientContext(v6, v10);
          if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
            return McTemplateK0z_EtwWriteTransfer(
                     &MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v11,
                     L"site prefix change notify workitem (IPNG)");
        }
      }
      else
      {
        return IppDereferenceNsiClientContext(v6, v8);
      }
    }
  }
  return result;
}
