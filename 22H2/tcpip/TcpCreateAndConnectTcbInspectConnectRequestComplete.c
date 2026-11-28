/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C000F75C (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000F990 (TcpResolveConnectRequestToPathAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00250D0 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01037C0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0103F0C (TcpResolveModifiedConnectRequestToPorts.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        _DWORD *SpinLock,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // edi
  int v7; // esi
  int v9; // eax
  __int64 v10; // r14
  KSPIN_LOCK v11; // rax
  __int64 v12; // rcx
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK v14; // rdx
  int v15; // ecx
  KSPIN_LOCK v16; // rcx
  int v17; // eax
  __int64 result; // rax
  KSPIN_LOCK v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  KSPIN_LOCK v22; // rcx
  unsigned int *v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r14d
  KSPIN_LOCK v26; // rcx
  __int64 v27; // rax
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rax
  KSPIN_LOCK v30; // rax
  ADDRESS_FAMILY *v31; // r10
  UCHAR v32; // al
  int v33; // edx
  __int64 v34; // r8
  __int64 v35; // r10
  _QWORD v36[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v37[14]; // [rsp+70h] [rbp-59h] BYREF
  _DWORD *v38; // [rsp+E0h] [rbp+17h] BYREF
  unsigned int *v39; // [rsp+E8h] [rbp+1Fh]
  __int64 v40; // [rsp+F0h] [rbp+27h]

  v6 = 0;
  v7 = a2;
  v36[0] = 0LL;
  if ( a3 )
    SpinLock[173] |= 0x4000000u;
  if ( a2 < 0 )
  {
    *(_QWORD *)(*((_QWORD *)SpinLock + 71) + 216LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)SpinLock + 71) + 200LL) = 0LL;
    *(_WORD *)(*((_QWORD *)SpinLock + 71) + 194LL) = 0;
    *(_BYTE *)(*((_QWORD *)SpinLock + 71) + 240LL) = 0;
  }
  else
  {
    if ( a3 )
    {
      v19 = *((_QWORD *)SpinLock + 71) + 128LL;
      if ( a4 != (__int128 *)v19 )
      {
        v20 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v19 = v20;
        }
        else
        {
          *(_OWORD *)v19 = v20;
          *(_QWORD *)(v19 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v19 + 24) = *((_DWORD *)a4 + 6);
        }
        v21 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*((_QWORD *)SpinLock + 71) + 156LL) = v21;
        }
        else
        {
          v22 = *((_QWORD *)SpinLock + 71);
          *(_OWORD *)(v22 + 156) = v21;
          *(_QWORD *)(v22 + 172) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v22 + 180) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*((_QWORD *)SpinLock + 71) + 192LL) = 1;
        *(_QWORD *)(*((_QWORD *)SpinLock + 71) + 184LL) = a6;
      }
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(SpinLock, v36);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(SpinLock, v36);
    }
    v7 = v9;
  }
  v10 = v36[0];
  if ( *((_BYTE *)SpinLock + 565) )
    v7 = -1073741536;
  *((_QWORD *)SpinLock + 3) = v36[0];
  if ( v7 < 0 )
    return TcpContinueCreateAndConnect((unsigned __int16 *)SpinLock, v7, v6);
  if ( !TcpipIsServerSKU )
  {
    memset(v37, 0, 0x68uLL);
    v11 = *((_QWORD *)SpinLock + 2);
    v37[0] = v10;
    v37[9] = 0x100000001LL;
    v12 = *(_QWORD *)(v11 + 48);
    LODWORD(v37[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(v12 + 88))(v37);
    if ( SLODWORD(v37[10]) >= 0 )
      *((_WORD *)SpinLock + 345) |= 8u;
  }
  v13 = *((_QWORD *)SpinLock + 71);
  v14 = *((_QWORD *)SpinLock + 2);
  v15 = SpinLock[29] ^ (SpinLock[29] ^ (32 * *(unsigned __int8 *)(v13 + 240))) & 0x20;
  SpinLock[29] = v15;
  if ( *(_QWORD *)(v13 + 200) == v14 )
  {
    SpinLock[29] = v15 & 0xFFFFFFEF;
  }
  else
  {
    v23 = (unsigned int *)*((_QWORD *)SpinLock + 123);
    v38 = *(_DWORD **)(v14 + 40);
    v24 = *(_QWORD *)(v14 + 48);
    v25 = *v23;
    v39 = v23;
    v40 = 0LL;
    (*(void (__fastcall **)(_DWORD **))(v24 + 224))(&v38);
    InetDereferenceAf(*((_QWORD *)SpinLock + 2));
    v26 = *((_QWORD *)SpinLock + 71);
    v27 = *(_QWORD *)(v26 + 200);
    if ( *(_QWORD *)(v26 + 216) == v27 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 16), 1LL);
      v26 = *((_QWORD *)SpinLock + 71);
    }
    v28 = *(_QWORD *)(v26 + 200);
    SpinLock[29] |= 0x10u;
    *((_QWORD *)SpinLock + 2) = v28;
    v29 = InetFindAndReferenceCompartmentAf(v28, v25);
    *((_QWORD *)SpinLock + 123) = v29;
    if ( !v29 )
    {
      if ( dword_1C01FED64 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v30 = *((_QWORD *)SpinLock + 71);
        v39 = 0LL;
        v38 = SpinLock;
        SOCKADDR_SIZE(*(_WORD *)(v30 + 156));
        v32 = SOCKADDR_SIZE(*v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)&v38,
          v32,
          v35,
          v33,
          v34,
          0,
          0,
          v25,
          (char)SpinLock,
          0);
      }
      v7 = -1073741564;
    }
  }
  v16 = *((_QWORD *)SpinLock + 2);
  *((_WORD *)SpinLock + 349) = *(_WORD *)(v16 + 24);
  if ( v7 < 0 )
    return TcpContinueCreateAndConnect((unsigned __int16 *)SpinLock, v7, v6);
  v17 = 1220;
  if ( *(_WORD *)(v16 + 24) != 23 )
    v17 = 536;
  SpinLock[41] = v17;
  result = *(_BYTE *)(*((_QWORD *)SpinLock + 71) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  v6 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect((unsigned __int16 *)SpinLock, v7, v6);
  return result;
}
