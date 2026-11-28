/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B0C8
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C006CC70 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C006B500 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152AE0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017B098 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017B5B0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C017B7F0 (IppRemoveAllDiscoveryContexts.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  bool v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rbx
  _DWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rax
  _DWORD *v19; // rcx
  void *v20; // rcx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  PVOID Context; // [rsp+90h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v22 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[1] = P;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20776));
  IppRemoveAllDiscoveryContexts(v4 + 20664, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20776), v6);
  while ( 1 )
  {
    v8 = P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v10 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    v11 = v8[4];
    if ( v5 )
    {
      v12 = v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v22, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v22;
      if ( Context )
        IppDereferenceInterface(Context);
    }
    else
    {
      *(_DWORD *)(v11 + 360) = -1073741252;
    }
    IppPhysicalInterfaceRequestNotification(v11, v4);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    *(_DWORD *)(v11 + 64) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v11, v14);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    IpNlpDereferenceNextHop((unsigned int *)a2);
    v15 = v8[3];
    *(_DWORD *)(v15 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v15 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
    {
      v16 = *(_DWORD **)(v15 + 160);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v15 + 152);
        if ( v17 )
        {
          v18 = *(_QWORD *)(v15 + 160);
          if ( !*(_BYTE *)(v15 + 72) && !v16[29] && v17 > v16[30] )
          {
            --v16[33];
            v18 = *(_QWORD *)(v15 + 160);
          }
          --*(_DWORD *)(v18 + 124);
          v16 = *(_DWORD **)(v15 + 160);
        }
        IppDereferenceRoute((__int64)v16);
        *(_QWORD *)(v15 + 160) = 0LL;
      }
      v19 = *(_DWORD **)(v15 + 168);
      if ( v19 )
      {
        if ( *v19 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v19);
        }
        else if ( *v19 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v19);
        }
        *(_QWORD *)(v15 + 168) = 0LL;
      }
      if ( *(_QWORD *)v15 )
        IppDereferenceLocalAddress(*(_QWORD *)v15);
      v20 = *(void **)(v15 + 176);
      if ( v20 )
        ExFreePoolWithTag(v20, 0x676E7049u);
      FsbFree(v15);
    }
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
