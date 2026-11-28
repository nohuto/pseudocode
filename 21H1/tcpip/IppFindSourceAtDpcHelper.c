/*
 * XREFs of IppFindSourceAtDpcHelper @ 0x1C006BAFC
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C006B9DC (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppFindBestSourceAddressOnHost @ 0x1C002A03C (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007D740 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C008B110 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0159AB8 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindSourceAtDpcHelper(IN6_ADDR *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _BYTE *a6)
{
  __int64 v6; // rbx
  __int64 BestSourceAddressOnInterface; // rdi
  __int64 BestSourceAddressOnHost; // rbp
  __int64 *v12; // r12
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int InterfaceScopeZoneInline; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  int v20; // r8d
  __int64 v22; // r9

  LODWORD(v6) = 0;
  BestSourceAddressOnInterface = a4;
  BestSourceAddressOnHost = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
    a3 = *(_QWORD *)(a2 + 8);
  v12 = *(__int64 **)(a2 + 8);
  if ( a4 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1LL);
  }
  else
  {
    if ( !a3 )
    {
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v12, a1, a2);
      goto LABEL_11;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a3, a1, a2);
    if ( !BestSourceAddressOnInterface )
      goto LABEL_11;
  }
  v13 = IppFindBestSourceAddressOnHost(v12, a1, a2);
  if ( v13 == BestSourceAddressOnInterface )
  {
    if ( (__int64 *)a3 != v12 )
      *(_BYTE *)a5 |= 2u;
  }
  else
  {
    *(_BYTE *)a5 |= 1u;
  }
  if ( v13 )
    IppDereferenceLocalAddress(v13);
  BestSourceAddressOnHost = BestSourceAddressOnInterface;
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                               v12,
                               *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28,
                               v14,
                               v15);
  v19 = IppGetInterfaceScopeZoneInline(a3, v17, InterfaceScopeZoneInline, v18);
  if ( v20 != v19 )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
    BestSourceAddressOnHost = 0LL;
    *a6 = 1;
  }
LABEL_11:
  if ( (byte_1C0206C45 & 2) != 0 )
  {
    if ( BestSourceAddressOnHost )
      v22 = **(_QWORD **)(BestSourceAddressOnHost + 16);
    else
      LODWORD(v22) = 0;
    if ( BestSourceAddressOnInterface )
      v6 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
    IppLogSrcAddrLookupEvent(*v12, (_DWORD)a1, v6, v22, a3, (__int64)v12, *a5);
  }
  return BestSourceAddressOnHost;
}
