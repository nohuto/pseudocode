/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x1800746F4
 * Callers:
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     NlsUpdateLocale @ 0x1800EC3B0 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)gInteractiveLogonUserProcess;
  v1 = 0;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(gpServerNlsUserInfo + 1580) == v4[2] && *(_DWORD *)(gpServerNlsUserInfo + 1584) == v4[3] )
      {
        v1 = 1;
      }
      else
      {
        Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( Heap )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0
            && RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) )
          {
            v1 = 1;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( v1 )
      word_1802B9214 = 1;
    else
      word_1802B9214 = 20;
    return v1;
  }
  return result;
}
