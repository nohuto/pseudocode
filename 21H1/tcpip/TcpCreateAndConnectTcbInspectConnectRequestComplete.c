/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005B860
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00232E0 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005B9EC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01051CC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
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
  int *v23; // rcx
  __int64 v24; // rax
  int v25; // r14d
  __int64 v26; // rdx
  KSPIN_LOCK v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  KSPIN_LOCK v31; // rax
  ADDRESS_FAMILY *v32; // r10
  UCHAR v33; // al
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r10
  _QWORD v37[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v38[14]; // [rsp+70h] [rbp-59h] BYREF
  _DWORD *v39; // [rsp+E0h] [rbp+17h] BYREF
  int *v40; // [rsp+E8h] [rbp+1Fh]
  __int64 v41; // [rsp+F0h] [rbp+27h]

  v6 = 0;
  v7 = a2;
  v37[0] = 0LL;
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
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(SpinLock, v37);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(SpinLock, v37);
    }
    v7 = v9;
  }
  v10 = v37[0];
  if ( *((_BYTE *)SpinLock + 565) )
    v7 = -1073741536;
  *((_QWORD *)SpinLock + 3) = v37[0];
  if ( v7 < 0 )
    return TcpContinueCreateAndConnect(SpinLock, v7, v6);
  if ( !TcpipIsServerSKU )
  {
    memset(v38, 0, 0x68uLL);
    v11 = *((_QWORD *)SpinLock + 2);
    v38[0] = v10;
    v38[9] = 0x100000001LL;
    v12 = *(_QWORD *)(v11 + 48);
    LODWORD(v38[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(v12 + 88))(v38);
    if ( SLODWORD(v38[10]) >= 0 )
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
    v23 = (int *)*((_QWORD *)SpinLock + 123);
    v39 = *(_DWORD **)(v14 + 40);
    v24 = *(_QWORD *)(v14 + 48);
    v25 = *v23;
    v40 = v23;
    v41 = 0LL;
    (*(void (__fastcall **)(_DWORD **))(v24 + 224))(&v39);
    InetDereferenceAf(*((_QWORD *)SpinLock + 2), v26);
    v27 = *((_QWORD *)SpinLock + 71);
    v28 = *(_QWORD *)(v27 + 200);
    if ( *(_QWORD *)(v27 + 216) == v28 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v28 + 16), 1LL);
      v27 = *((_QWORD *)SpinLock + 71);
    }
    v29 = *(_QWORD *)(v27 + 200);
    SpinLock[29] |= 0x10u;
    *((_QWORD *)SpinLock + 2) = v29;
    v30 = InetFindAndReferenceCompartmentAf(v29, v25);
    *((_QWORD *)SpinLock + 123) = v30;
    if ( !v30 )
    {
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v31 = *((_QWORD *)SpinLock + 71);
        v40 = 0LL;
        v39 = SpinLock;
        SOCKADDR_SIZE(*(_WORD *)(v31 + 156));
        v33 = SOCKADDR_SIZE(*v32);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)&v39,
          v33,
          v36,
          v34,
          v35,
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
    return TcpContinueCreateAndConnect(SpinLock, v7, v6);
  v17 = 1220;
  if ( *(_WORD *)(v16 + 24) != 23 )
    v17 = 536;
  SpinLock[41] = v17;
  result = *(_BYTE *)(*((_QWORD *)SpinLock + 71) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  v6 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect(SpinLock, v7, v6);
  return result;
}
