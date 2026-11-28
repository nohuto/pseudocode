/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C003F94C
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0030C4C (IppFindNextHopAndSourceAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0096640 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C015918C (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  int v12; // r10d
  __int64 v13; // rsi
  _QWORD *v14; // r15
  _DWORD *v15; // r12
  __int64 v16; // r8
  int NextHopAtDpc; // r13d
  int v19; // eax
  __int64 v20; // r9
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+A0h] [rbp+40h]
  int v24; // [rsp+A8h] [rbp+48h]

  v23 = a1;
  v12 = a3;
  v13 = a2;
  v22 = 0LL;
  a7 = 0LL;
  v24 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 408) & 0x30) != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 168LL))(a3);
        v12 = a3;
        v24 = v19;
        LODWORD(a1) = v23;
        if ( (unsigned int)(v19 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v14 = a9;
  *a8 = 0LL;
  if ( v14 )
    *v14 = 0LL;
  v15 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
      v16 = **(_QWORD **)(a5 + 16);
    else
      LODWORD(v16) = 0;
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v16, v13, a4, -1, 0LL, (__int64)&v22, (__int64)&a6, (__int64)&a7);
    if ( (byte_1C0207DE5 & 2) != 0 )
    {
      if ( a5 )
        v20 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v20) = 0;
      IppLogRouteLookupEvent(
        v23,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        a3,
        v20,
        a2,
        v22,
        a2 != v13,
        *v15,
        NextHopAtDpc);
    }
    if ( v15 )
      *v15 = a6;
    if ( NextHopAtDpc >= 0 )
      break;
    if ( NextHopAtDpc != -1073741275 || v13 || !a2 )
    {
      if ( a5 )
      {
        if ( v15 )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
          *(_BYTE *)v15 |= (BestSourceAddressOnInterface == a5) + 1;
          if ( BestSourceAddressOnInterface )
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_35:
    v12 = a3;
    v13 = a2;
    LODWORD(a1) = v23;
  }
  if ( a2 && *(_DWORD *)v22 == 1634496585 && *(_DWORD *)(v22 + 24) == 4 && *(_QWORD *)(v22 + 8) != a2 )
  {
    v24 = 4;
    IppDereferenceLocalAddress(v22);
    if ( a7 )
      IppDereferenceRoute(a7);
    goto LABEL_35;
  }
  if ( v24 != 4 )
    goto LABEL_14;
  if ( *(_DWORD *)v22 == 1634496585 )
  {
    if ( *(_DWORD *)(v22 + 24) == 4 )
    {
LABEL_14:
      *a8 = v22;
      if ( v14 )
        *v14 = a7;
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(v22);
  }
  else if ( *(_DWORD *)v22 == 1701736521 )
  {
    IppDereferenceNeighbor(v22);
  }
  if ( a7 )
    IppDereferenceRoute(a7);
  return 3221226045LL;
}
