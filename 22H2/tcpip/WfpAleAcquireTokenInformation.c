/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C0012530
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013BE34 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013C000 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013C108 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C013FAF4 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C023E0A4 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA28 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009E640 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A6088 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  char v8; // [rsp+3Ah] [rbp+12h]
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h]

  v9 = 0LL;
  *a2 = 0LL;
  v7 = 0;
  v8 = 0;
  WfpUpdateHash(a1, 8LL, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformationByUserTokenId(a1, &v9, a2);
  if ( !v4 )
  {
    v10 = *a2 + 32LL;
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v10, 1LL) )
    {
      *a2 = 0LL;
      v4 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireTokenInformation", 3221226021LL);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleAcquireTokenInformation");
  return v4;
}
