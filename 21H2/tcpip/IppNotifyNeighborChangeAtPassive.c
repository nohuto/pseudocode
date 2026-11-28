/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C00322A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012C01C (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B088 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  _DWORD *v4; // r13
  __int64 v5; // r15
  __int64 v6; // r12
  unsigned int v7; // edi
  unsigned int v8; // edx
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  int v11; // ecx
  bool v12; // zf
  _OWORD v13[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v14; // [rsp+78h] [rbp+7h] BYREF
  __int128 v15; // [rsp+88h] [rbp+17h] BYREF
  __int64 v16; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 19520);
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v16 = 0LL;
  v7 = 0;
  v15 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    HIDWORD(v13[1]) = 0;
    HIDWORD(v13[3]) = 0;
    *(_QWORD *)&v13[0] = *(_QWORD *)v6;
    DWORD2(v13[0]) = 11;
    HIDWORD(v13[0]) = *((_DWORD *)P + 6);
    LODWORD(v14) = *v4;
    *((_QWORD *)&v14 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v15 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v15 + 8, (const void *)(v1 + 136), v8);
    v9 = *((_OWORD *)P + 2);
    v10 = P[6];
    v11 = 40;
    *(_QWORD *)&v13[1] = &v14;
    v12 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v13[2] = v9;
    *(_QWORD *)&v13[3] = v10;
    if ( v12 )
      v11 = 32;
    DWORD2(v13[1]) = v11;
    DWORD2(v13[3]) = *v4;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v3 + 296));
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
    KeLowerIrql(0);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
