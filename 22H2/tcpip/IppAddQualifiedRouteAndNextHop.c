/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C0154A80
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A1DF8 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompareRoutes @ 0x1C0154E80 (IppCompareRoutes.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rax
  __int64 **PoolWithTag; // rax
  __int64 v11; // r8
  __int64 **v12; // rbx
  __int64 *v14; // rdi
  __int64 *v15; // rsi
  int v16; // eax
  __int64 *v17; // rcx
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v12 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v12, 0, 0x78uLL);
    goto LABEL_9;
  }
  PoolWithTag = (__int64 **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v12 + 40) |= 1u;
LABEL_9:
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
    v12[2] = (__int64 *)a2;
    IppGetRouteKeyUnderLock(a2, (__int64)(v12 + 6));
    if ( *(_DWORD *)a3 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
    }
    else if ( *(_DWORD *)a3 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
    }
    v12[3] = (__int64 *)a3;
    v14 = (__int64 *)(a1 + 24);
    *((_DWORD *)v12 + 8) = a4;
    *((_DWORD *)v12 + 9) = a5;
    v15 = *(__int64 **)(a1 + 24);
    if ( v15 == (__int64 *)(a1 + 24) )
      goto LABEL_20;
    while ( 1 )
    {
      v16 = IppCompareRoutes(a2, a4, a5, v15[2], *((_DWORD *)v15 + 8), *((_DWORD *)v15 + 9), 0LL);
      v17 = (__int64 *)*v15;
      if ( v16 > 0 )
        break;
      v15 = (__int64 *)*v15;
      if ( v17 == v14 )
        goto LABEL_19;
    }
    if ( (__int64 *)v17[1] != v15 )
LABEL_21:
      __fastfail(3u);
    *v12 = v17;
    v12[1] = v15;
    v17[1] = (__int64)v12;
    *v15 = (__int64)v12;
LABEL_19:
    if ( v15 == v14 )
    {
LABEL_20:
      v18 = *(__int64 ***)(a1 + 32);
      if ( *v18 != v14 )
        goto LABEL_21;
      *v12 = v14;
      v12[1] = (__int64 *)v18;
      *v18 = (__int64 *)v12;
      *(_QWORD *)(a1 + 32) = v12;
    }
    ++*(_DWORD *)(a1 + 40);
    return 0LL;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"qualifying route structure (IPNG)");
  return 3221225626LL;
}
