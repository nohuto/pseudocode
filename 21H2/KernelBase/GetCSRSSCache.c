/*
 * XREFs of GetCSRSSCache @ 0x18001E9B8
 * Callers:
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_1802B9210 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_1802B9216 = 1;
  if ( word_1802B9216 )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  return &gNlsProcessLocalCache;
}
