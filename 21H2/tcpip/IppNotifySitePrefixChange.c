/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C0084DB8
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C0084C20 (Ipv6pUpdateSitePrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C015649C (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C015A4D0 (IppRemoveSitePrefixEntry.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // r14
  __int64 v5; // rdi
  __int64 v6; // rbx
  _OWORD *PoolWithTag; // rax
  __int64 v8; // r8

  v3 = *(volatile signed __int32 **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 && (unsigned __int8)RoReferenceEx(v5 + 19528) )
  {
    v6 = *(_QWORD *)(v5 + 19520);
    if ( (unsigned __int8)RoReferenceEx(v6 + 304) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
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
        NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, PoolWithTag);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 304), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v6 + 312), 0, 0);
        IppDereferenceNsiClientContext(v5);
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v8,
            L"site prefix change notify workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
