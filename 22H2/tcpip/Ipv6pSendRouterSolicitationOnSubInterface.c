/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008E734
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008E464 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C006234C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C009A690 (IppNetAllocate.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C016138C (IppTraceNeighborDiscovery.c)
 */

void __fastcall Ipv6pSendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbp
  size_t v8; // r14
  unsigned __int16 v9; // di
  __int64 v10; // r8
  _BYTE *v11; // rcx
  const IN6_ADDR *v12; // rdx
  __int64 v13; // [rsp+38h] [rbp-50h]
  _QWORD *v14; // [rsp+90h] [rbp+8h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  v14 = 0LL;
  v7 = *(_QWORD *)(v3 + 48);
  v8 = *(unsigned __int8 *)(v7 + 10);
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a3 && (*(_DWORD *)(a3 + 104) != 4 || !*(_WORD *)(a3 + 136)) )
    v9 = v8 + 2;
  else
    v9 = 0;
  if ( (int)IppNetAllocate(&v15, &v14, (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40, (unsigned int)v9 + 8) < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 router solicitation packet (IPNG)");
  }
  else
  {
    v11 = v14;
    *v14 = 133LL;
    if ( v9 )
    {
      v11[9] = v9 >> 3;
      v11[8] = 1;
      memmove(v11 + 10, (const void *)(v7 + 324), v8);
    }
    if ( (byte_1C0206DA5 & 2) != 0 )
    {
      if ( a3 )
        v12 = **(const IN6_ADDR ***)(a3 + 16);
      else
        v12 = &in6addr_any;
      IppTraceNeighborDiscovery(v3, v12, a2, 15LL);
    }
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a3, a2, 0x3Au, 0LL, v13, v15);
    ++dword_1C01F8370;
    ++dword_1C01F858C;
  }
}
