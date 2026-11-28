/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x1C0084BF0
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C006D110 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007EAFC (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0084D44 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C0084E14 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     IppRouterAdvertisementTimeout @ 0x1C016D75C (IppRouterAdvertisementTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0194DF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF

  v12 = 0LL;
  v3 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  v14 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 492);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    LOBYTE(v9) = a3;
    v7 = IppRouterAdvertisementTimeout(v9, a1, a2, &v12);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, &v14, &v12);
    if ( !v6 )
      IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = v12;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v12);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v14, v12);
  }
  if ( v11 )
    IppDereferenceLocalAddress(v11);
  if ( a3 || v10 && (int)(v10 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20804LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
