/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C0157298
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008EA38 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0095428 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C0157338 (IppDereferenceRouteForUser.c)
 *     IppGarbageCollectRoutes @ 0x1C01581D0 (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C016239C (IppInvalidateRouter.c)
 *     IppGetHostRouteRW @ 0x1C0165AF0 (IppGetHostRouteRW.c)
 *     IppRouteTimeout @ 0x1C016D50C (IppRouteTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0158DD8 (IppLogRouteChangeEvents.c)
 *     IppNotifyRouteChange @ 0x1C0159A80 (IppNotifyRouteChange.c)
 *     IppRemoveRoute @ 0x1C015A464 (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C0207DE4 & 0x40) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 72);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2);
}
