/*
 * XREFs of NlsValidateLocale @ 0x18001CBB0
 * Callers:
 *     GetNumberFormatW @ 0x180003470 (GetNumberFormatW.c)
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     SetThreadUILanguage @ 0x1800136D0 (SetThreadUILanguage.c)
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     StrCmpNW @ 0x18001B780 (StrCmpNW.c)
 *     StrCmpW @ 0x18001BB00 (StrCmpW.c)
 *     VerpQueryValue @ 0x18001D12C (VerpQueryValue.c)
 *     StrCmpNIW @ 0x18001E8C0 (StrCmpNIW.c)
 *     StrCmpIW @ 0x18001ED30 (StrCmpIW.c)
 *     WideCharToMultiByte @ 0x18004BD30 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004D31C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x18004D410 (GetCPHashNode.c)
 *     VerLanguageNameW @ 0x18004FD90 (VerLanguageNameW.c)
 *     GetDateFormatW @ 0x180071030 (GetDateFormatW.c)
 *     IsValidLocale @ 0x180076E20 (IsValidLocale.c)
 *     GetTimeFormatW @ 0x180077660 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x180079CE0 (GetNLSVersion.c)
 *     InternalLcidToName @ 0x180079EB0 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x18007FF60 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180088C70 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800EB060 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800EC970 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800ECB58 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800ED900 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800EE5F0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800EE660 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800EE6D0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800EE730 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800EE820 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800F42F0 (GetCurrencyFormatW.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800746F4 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007BD10 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

unsigned int *__fastcall NlsValidateLocale(unsigned int *a1, int a2)
{
  LCID v2; // edi
  HANDLE *NlsTebCache; // rdi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  unsigned int *result; // rax
  int v9; // ecx
  HANDLE *NlsCache; // r15
  HANDLE *Heap; // rax
  __int64 v13; // rdx
  HANDLE KeyHandle; // [rsp+50h] [rbp-F8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-F0h] BYREF
  char v16; // [rsp+70h] [rbp-D8h] BYREF

  v2 = *a1;
  if ( *a1 == 1024 )
  {
LABEL_2:
    NlsTebCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v9 = IsImpersonating - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          if ( BasepIsSecureProcess )
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          else
          {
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
                LODWORD(NlsTebCache) = 1;
                *((_WORD *)Heap + 843) = 1;
              }
              else
              {
                NlsCache = &gNlsProcessLocalCache;
              }
              NtCurrentTeb()->NlsCache = NlsCache;
            }
            if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)NlsTebCache || *((_WORD *)NlsCache + 843) == 1) )
            {
              *((_WORD *)NlsCache + 843) = 1;
              UpdateNlsInfoCache((__int64)NlsCache, 0);
            }
          }
          NlsTebCache = NlsCache;
        }
      }
      else
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
      }
      goto LABEL_10;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802B9210 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1802B9216 = 1;
      if ( !word_1802B9216 )
        goto LABEL_9;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        goto LABEL_9;
      if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
      {
        if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
        {
          word_1802B9216 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_1802B9216 )
        goto LABEL_9;
    }
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
LABEL_9:
    NlsTebCache = &gNlsProcessLocalCache;
LABEL_10:
    result = (unsigned int *)NlsTebCache[2];
    goto LABEL_11;
  }
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (unsigned int *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_34;
    }
    LocaleName.Buffer = (PWCH)&v16;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (unsigned int *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_12;
    }
LABEL_34:
    result = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      result = (unsigned int *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_37;
    goto LABEL_11;
  }
  if ( v2 == 3072 || !v2 )
    goto LABEL_2;
  if ( v2 == 127 )
  {
    result = (unsigned int *)gpInvLocHashN;
    goto LABEL_11;
  }
  if ( v2 != 2048 )
    goto LABEL_34;
  result = (unsigned int *)gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_12;
  SetupSystemLocaleHashNode(0LL);
  result = (unsigned int *)gpSysLocHashN;
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_37:
  result = (unsigned int *)GetLocHashNode(*a1, a2);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (unsigned int *)v13;
    result = (unsigned int *)GetCurrentNlsCache()[2];
    goto LABEL_12;
  }
  return result;
}
