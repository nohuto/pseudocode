/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C013D8C0
 * Callers:
 *     WfpAleDispatchIo @ 0x1C013F10C (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023EBA4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499D0 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpUpdateHash @ 0x1C009E640 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A6088 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

void __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+18h] BYREF
  ULONG_PTR v3; // [rsp+40h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // [rsp+48h] [rbp+28h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpUpdateHash(a1, 8u, &v3);
  v3 = (v3 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepLookupTokenInformationByUserTokenId(a1, &v3, &v4);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  if ( v4 )
    WfpAleDecrementWaitRef((__int64)&v4[1].Linkage.Blink);
}
