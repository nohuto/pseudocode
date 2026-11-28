/*
 * XREFs of _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x1802EE2BC
 * Callers:
 *     wistd::__function::__func__lambda_9c85adc061c45491cb78628bd4873c9d__void___cdecl(void)_::operator() @ 0x1802EE4A0 (wistd--__function--__func__lambda_9c85adc061c45491cb78628bd4873c9d__void___cdecl(void)_--operato.c)
 * Callees:
 *     SHGetUserSid @ 0x18002AB8C (SHGetUserSid.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18014C418 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802EE84C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void lambda_9c85adc061c45491cb78628bd4873c9d_::operator()()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  int v2; // eax
  void *v3; // rcx
  __int64 v4; // r8
  ULONG ChangeStamp[2]; // [rsp+38h] [rbp-39h] BYREF
  ULONG BufferSize; // [rsp+40h] [rbp-31h] BYREF
  LPCWSTR StringSid; // [rsp+48h] [rbp-29h] BYREF
  __int64 v8; // [rsp+50h] [rbp-21h]
  __int64 v9; // [rsp+58h] [rbp-19h]
  __int64 v10; // [rsp+60h] [rbp-11h]
  _BYTE pSid[80]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = -2LL;
  v0 = 0;
  BufferSize = 68;
  v1 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_PIN_RESET_SCENARIO, 0LL, 0LL, ChangeStamp, pSid, &BufferSize);
  if ( v1 >= 0 )
  {
    v0 = ChangeStamp[0] != 0;
    v2 = 0;
  }
  else
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2E3,
           (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v1);
  }
  if ( v2 >= 0 && v0 && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)SHGetUserSid(v3, (LPWSTR *)&StringSid, v4) >= 0 && StringSid && *StringSid )
    {
      *(_QWORD *)ChangeStamp = 0LL;
      if ( ConvertStringSidToSidW(StringSid, (PSID *)ChangeStamp) || ResultFromKnownLastError() >= 0 )
      {
        if ( EqualSid(*(PSID *)ChangeStamp, pSid) )
          CredentialResetExperienceManager::s_LaunchPinReset();
      }
      if ( *(_QWORD *)ChangeStamp )
        LocalFree(*(HLOCAL *)ChangeStamp);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
