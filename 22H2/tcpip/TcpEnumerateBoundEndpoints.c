/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C00F5E1C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00F6084 (TcpEnumerateConnectionType.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C0047250 (DereferenceAssignmentArray.c)
 *     TcpDereferenceEndpoint @ 0x1C00485B0 (TcpDereferenceEndpoint.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetBeginEnumeratePortPool @ 0x1C00F09B8 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C00F0B10 (InetContinueEnumeratePortPool.c)
 *     INETADDR_SETANY @ 0x1C00F4C3C (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F75E0 (TcpGetPortPoolInCurrentCompartment.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  unsigned __int64 v10; // rsi
  __int64 v11; // rbx
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // al
  __int64 v14; // r10
  KIRQL v15; // si
  __int64 v16; // rax
  int Value; // r9d
  __int128 *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v27[12]; // [rsp+50h] [rbp-88h] BYREF

  memset(v27, 0, sizeof(v27));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v27);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 112;
      v12 = (KSPIN_LOCK *)(v10 - 112);
      if ( *a5 == a4 )
        break;
      v13 = KeAcquireSpinLockRaiseToDpc(v12);
      v14 = *(_QWORD *)(v11 + 96);
      v15 = v13;
      v16 = *(_QWORD *)(v11 + 88);
      if ( v16 )
      {
        v19 = *(_QWORD *)(v16 + 16);
        v18 = *(__int128 **)v19;
        Value = *(_DWORD *)(v19 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v18 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(v14 + 24) != 23 )
          v18 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(*(_WORD *)(v14 + 24), a1 + 56LL * (unsigned int)*a5, v18, Value, *(_WORD *)(v11 + 106));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        v20 = 32LL * (unsigned int)*a5;
        *(_OWORD *)(v20 + a2) = 0LL;
        *(_OWORD *)(v20 + a2 + 16) = 0LL;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 32));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v11 + 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v11 + 64);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v11 + 193) & 0x10) == 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)v11, v15);
      TcpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v27, v21);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceEndpoint((__int64)v12);
    v22 = v27[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27[4], &LockHandle);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    v23 = v27[0];
    v24 = v27[3];
    *(_QWORD *)v27[3] = v27[0];
    if ( v23 && (v23 & 3) == 0 )
      *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v24;
    DereferenceAssignmentArray(v22);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
