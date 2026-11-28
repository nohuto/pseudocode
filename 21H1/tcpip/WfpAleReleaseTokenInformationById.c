/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C013F438
 * Callers:
 *     WfpAleDispatchIo @ 0x1C0140C0C (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023EB94 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499B0 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0006430 (WfpAlepLookupTokenInformation.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+18h] BYREF
  ULONG_PTR v4; // [rsp+40h] [rbp+20h] BYREF
  ULONG_PTR *v5; // [rsp+48h] [rbp+28h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpUpdateHash(a1, 8u, &v4);
  v4 = (v4 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
  WfpAlepLookupTokenInformation(a1, &v4, &v5);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  return WfpAleDecrementWaitRef((__int64)(v5 + 2));
}
