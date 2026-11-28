/*
 * XREFs of _lambda_307acc30cdcf6a1cd09367f5dd0543cf_::operator() @ 0x102FEC36
 * Callers:
 *     wistd::__function::__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall(void)_::operator() @ 0x102FED30 (wistd--__function--__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall(void)_--opera.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1013FCBB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 *     ?wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x102FF220 (-wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

void __thiscall lambda_307acc30cdcf6a1cd09367f5dd0543cf_::operator()(struct _WNF_STATE_NAME *this)
{
  int v1; // ecx
  PSID *v2; // eax
  unsigned int v3; // [esp+0h] [ebp-80h]
  unsigned int *v4; // [esp+4h] [ebp-7Ch]
  struct wil::WNF_CHANGE_STAMP_STRUCT *v5; // [esp+8h] [ebp-78h]
  PSID v6; // [esp+10h] [ebp-70h] BYREF
  bool v7[4]; // [esp+14h] [ebp-6Ch] BYREF
  LPCWSTR StringSid; // [esp+18h] [ebp-68h] BYREF
  int v9; // [esp+1Ch] [ebp-64h]
  int v10; // [esp+20h] [ebp-60h]
  PSID pSid1; // [esp+24h] [ebp-5Ch] BYREF
  char v12; // [esp+2Bh] [ebp-55h]
  _BYTE pSid[80]; // [esp+2Ch] [ebp-54h] BYREF
  int v14; // [esp+7Ch] [ebp-4h]

  v12 = 0;
  if ( wil::wnf_query_nothrow(pSid, this, v7, this, v3, v4, v5) >= 0 && v12 && IsValidSid(pSid) )
  {
    StringSid = 0;
    v9 = 0;
    v10 = 0;
    v14 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&StringSid);
    v9 = -1;
    v10 = -1;
    if ( SHGetUserSid(v1, (LPWSTR *)&StringSid) >= 0
      && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&StringSid) )
    {
      pSid1 = 0;
      LOBYTE(v14) = 2;
      v2 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pSid1);
      if ( ConvertStringSidToSidW(StringSid, v2) )
      {
        if ( EqualSid(pSid1, pSid) )
          CredentialResetExperienceManager::s_LaunchPinReset();
      }
      else
      {
        GetLastError();
      }
      LOBYTE(v14) = 3;
      if ( pSid1 )
      {
        v6 = pSid1;
        *(_DWORD *)v7 = LocalFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(v7, &v6);
      }
      LOBYTE(v14) = 0;
    }
    v14 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&StringSid);
  }
}
