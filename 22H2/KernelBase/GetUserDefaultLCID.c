/*
 * XREFs of GetUserDefaultLCID @ 0x18001B190
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180012860 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x180082130 (GetUserDefaultLangID.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     GetCSRSSCache @ 0x18001E9B8 (GetCSRSSCache.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800746E4 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *v3; // rax
  LCID result; // eax
  int v5; // ecx
  LCID *v6; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v5 = IsImpersonating - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        NlsTebCache = GetNlsTebCache(0);
    }
    else
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      NlsTebCache = (HANDLE *)GetCSRSSCache();
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( !BasepIsSecureProcess )
      {
        if ( gNlsProcessLocalCache
          || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
        {
          if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
          {
            word_1802B81F6 = 1;
            RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
            if ( !Event )
              Event = CreateEventW(0LL, 0, 0, 0LL);
            if ( Event )
              NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
          }
        }
        if ( word_1802B81F6 )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
      }
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v3 = (LCID *)NlsTebCache[2];
  if ( v3 )
  {
    result = *v3;
    if ( result == 4096 )
      return 3072;
  }
  else
  {
    v6 = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v6 = (LCID *)gpSysLocHashN;
    }
    return *v6;
  }
  return result;
}
