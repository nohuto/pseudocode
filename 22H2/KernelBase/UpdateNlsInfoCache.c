/*
 * XREFs of UpdateNlsInfoCache @ 0x180012228
 * Callers:
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     GetCSRSSCache @ 0x18001E9B8 (GetCSRSSCache.c)
 *     NlsCheckStaleCache @ 0x180077E1C (NlsCheckStaleCache.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x180011E68 (NlsUpdateCacheInfo.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     CsrBasepNlsGetUserInfo @ 0x180077518 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, int a2)
{
  __int16 v4; // ax
  HANDLE v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  int UserInfo; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 1684) != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *(_WORD *)(a1 + 1684) != 3 && !*(_WORD *)(a1 + 1686) )
      goto LABEL_16;
  }
  v4 = *(_WORD *)(a1 + 1684);
  *(_WORD *)(a1 + 1686) = 2;
  if ( v4 != 1 || (UserInfo = CsrBasepNlsGetUserInfo((void *)(a1 + 24)), *(_WORD *)(a1 + 1684) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, (HANDLE *)a1);
    v5 = Handle;
    NlsUpdateCacheInfo((_DWORD *)(a1 + 24), Handle, a2);
    if ( *(_WORD *)(a1 + 1684) == 3 )
    {
      if ( v5 )
        NtClose(v5);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v7 = 0LL;
  }
  else
  {
    v6 = gpOneCustomHashNode;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
    if ( !v6 )
      gpOneCustomHashNode = 0LL;
    v7 = *(_QWORD *)(a1 + 16);
  }
  if ( !v7 )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_16:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
