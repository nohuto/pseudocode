/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C013F100
 * Callers:
 *     WfpAleDispatchIo @ 0x1C014094C (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023FBB4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024AA68 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A92FC (WfpAlepLookupTokenInformationByUserTokenId.c)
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
