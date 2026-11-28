/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C0082114
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008439C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0084D44 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01949A4 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01953B0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0195420 (Ipv6pStopAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C0082F80 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0083538 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00838E4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194520 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0195464 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 *v7; // r15
  __int64 *i; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  _QWORD *v12; // r14
  _QWORD *j; // rdi
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  _QWORD v17[2]; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+54h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF

  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  v4 = *(_QWORD *)(a1 + 1024);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 )
  {
    v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v4, &LockHandle);
    v7 = (__int64 *)(v4 + 328);
    for ( i = *(__int64 **)(v4 + 328); i != v7; i = (__int64 *)*i )
    {
      v9 = *((_DWORD *)i + 4);
      if ( v9 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v10 = v5 - *((_DWORD *)i + 5);
        if ( v10 < v9 )
          v11 = v9 - v10;
        else
          v11 = 0;
      }
      *((_DWORD *)i + 4) = v11;
      if ( v11 > a2 )
      {
        *((_DWORD *)i + 4) = a2;
        v11 = a2;
      }
      *((_DWORD *)i + 5) = v5;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)i + 24, (_DWORD)i + 40, 0LL, v11, v5, v5);
    }
    v12 = (_QWORD *)(v4 + 344);
    for ( j = (_QWORD *)*v12; j != v12; j = (_QWORD *)*j )
    {
      v14 = *((_DWORD *)j + 4);
      if ( v14 == -1 )
      {
        v16 = -1;
      }
      else
      {
        v15 = v5 - *((_DWORD *)j + 5);
        if ( v15 < v14 )
          v16 = v14 - v15;
        else
          v16 = 0;
      }
      *((_DWORD *)j + 4) = v16;
      if ( v16 > a2 )
      {
        *((_DWORD *)j + 4) = a2;
        v16 = a2;
      }
      *((_DWORD *)j + 5) = v5;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)j + 24, 0, (__int64)(j + 5), v16, v5, v5);
    }
    if ( !a2 && ((__int64 *)*v7 != v7 || (_QWORD *)*v12 != v12) )
    {
      v17[1] = 0LL;
      v18 = 0;
      v19 = 0;
      v17[0] = 1LL;
      Ipv6pNotifyRouterInformationChange(a1, v6, v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
