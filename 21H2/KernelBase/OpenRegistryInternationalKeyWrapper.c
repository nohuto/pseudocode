/*
 * XREFs of OpenRegistryInternationalKeyWrapper @ 0x180011DC8
 * Callers:
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     NlsCheckStaleCache @ 0x180077E2C (NlsCheckStaleCache.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180024020 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall OpenRegistryInternationalKeyWrapper(_QWORD *a1, HANDLE *a2)
{
  unsigned int v3; // edi
  HANDLE v4; // rbx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a2 != &gNlsProcessLocalCache )
  {
    v3 = OpenRegistryInternationalKey(&Handle, 0x20019u);
LABEL_3:
    v4 = Handle;
    goto LABEL_4;
  }
  if ( gNlsProcessLocalCache )
  {
    v4 = gNlsProcessLocalCache;
    v3 = 1;
    goto LABEL_4;
  }
  v3 = OpenRegistryInternationalKey(&Handle, 0x20019u);
  if ( !v3 )
    goto LABEL_3;
  v4 = (HANDLE)_InterlockedCompareExchange64(
                 (volatile signed __int64 *)&gNlsProcessLocalCache,
                 (signed __int64)Handle,
                 0LL);
  if ( !v4 )
    goto LABEL_3;
  if ( Handle )
    NtClose(Handle);
LABEL_4:
  *a1 = v4;
  return v3;
}
