/*
 * XREFs of GetCurrentNlsCache @ 0x18001B3A0
 * Callers:
 *     NlsIsUserDefaultLocale @ 0x1800113B0 (NlsIsUserDefaultLocale.c)
 *     LCIDToLocaleName @ 0x1800124F0 (LCIDToLocaleName.c)
 *     ResolveLocaleName @ 0x180012F30 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180014500 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x1800148F0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x1800178A0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     GetStringTypeExW @ 0x18001C690 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x18001CF40 (GetUserOverrideString.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     GetUserDefaultLocaleName @ 0x180033340 (GetUserDefaultLocaleName.c)
 *     SortFindString @ 0x1800517C0 (SortFindString.c)
 *     SetThreadLocale @ 0x180060AE0 (SetThreadLocale.c)
 *     GetUserOverrideWord @ 0x18006C820 (GetUserOverrideWord.c)
 *     GetUserDefaultCalendarId @ 0x1800EB970 (GetUserDefaultCalendarId.c)
 *     NlsClearUserOverrides @ 0x1800EBA84 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800EBEF0 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800EC698 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800EDB5C (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800EDC04 (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x1800F65A0 (NlsSetUserLocale.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800746E4 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *GetCurrentNlsCache()
{
  int v0; // edi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v4; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802B81F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1802B81F6 = 1;
      if ( !word_1802B81F6 )
        return &gNlsProcessLocalCache;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
      if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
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
      if ( !word_1802B81F6 )
        return &gNlsProcessLocalCache;
    }
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
    return &gNlsProcessLocalCache;
  }
  v4 = IsImpersonating - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
      NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        NlsCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 842) = 3;
          v0 = 1;
          *((_WORD *)Heap + 843) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && (v0 || *((_WORD *)NlsCache + 843) == 1) )
      {
        *((_WORD *)NlsCache + 843) = 1;
        UpdateNlsInfoCache((__int64)NlsCache, 0);
      }
      return NlsCache;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    result = GetNlsTebCache(1);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
