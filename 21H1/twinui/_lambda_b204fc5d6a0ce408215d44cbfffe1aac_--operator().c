/*
 * XREFs of _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::Run @ 0x10145470 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___--Run.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x100AD476 (-GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PAUHKEY__@@@@QAE@XZ @ 0x100AD5F6 (--1-$CAutoHandle@PAUHKEY__@@@@QAE@XZ.c)
 *     _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x100ADCEA (_anonymous_namespace_--GetPackageFamilyNameFromAumid.c)
 *     ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x100AE532 (-GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@QAEXPAG@Z @ 0x100B4DBD (-reset@-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator()(void *this)
{
  void *PackageFamilyNameFromAumid; // esi
  int v3; // edi
  void *StateRegKey; // eax
  void *v5; // eax
  void *v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-34h]
  unsigned int v10; // [esp+0h] [ebp-34h]
  const char *v11; // [esp+4h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-30h]
  HKEY *v14; // [esp+8h] [ebp-2Ch]
  unsigned int v15; // [esp+8h] [ebp-2Ch]
  HKEY hKey; // [esp+18h] [ebp-1Ch] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-18h] BYREF
  int v18; // [esp+20h] [ebp-14h] BYREF
  void *v19[3]; // [esp+24h] [ebp-10h] BYREF
  int v20; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v19[0] = 0;
  v20 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    v19,
    0);
  PackageFamilyNameFromAumid = (void *)anonymous_namespace_::GetPackageFamilyNameFromAumid(
                                         *(wchar_t **)(*(_DWORD *)this + 4),
                                         v19,
                                         (unsigned int)this);
  if ( (int)PackageFamilyNameFromAumid >= 0 )
  {
    PackageFamilyNameFromAumid = (void *)CallerIdentity::GetStateHandle((int)v19[0], &v18);
    if ( (int)PackageFamilyNameFromAumid >= 0 )
    {
      v3 = v18;
      hKey = 0;
      LOBYTE(v20) = 2;
      StateRegKey = (void *)CallerIdentity::GetStateRegKey(0, v18, 0x2001Fu, &hKey, v8, (unsigned int)v11, v14);
      PackageFamilyNameFromAumid = StateRegKey;
      if ( (int)StateRegKey < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1557,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          StateRegKey,
          (unsigned int)v9,
          v12,
          v15);
        v3 = v18;
LABEL_13:
        LOBYTE(v20) = 1;
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
        LOBYTE(v20) = 0;
        CloseState(v3);
        goto LABEL_14;
      }
      phkResult = 0;
      LOBYTE(v20) = 3;
      v5 = (void *)RegCreateKeyExW(hKey, L"PersistedTitleBarData", 0, 0, 0, 0xF003Fu, 0, &phkResult, 0);
      if ( v5 )
      {
        PackageFamilyNameFromAumid = (void *)wil::details::in1diag3::Return_Win32(
                                               retaddr,
                                               (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                                               v5,
                                               (unsigned int)v9,
                                               v12,
                                               v15);
      }
      else
      {
        v6 = (void *)SHRegSetBOOL(
                       *(const WCHAR **)(*(_DWORD *)this + 4),
                       phkResult,
                       (const WCHAR *)&stru_10043948,
                       (const unsigned __int16 *)1,
                       v9,
                       (int)v12);
        PackageFamilyNameFromAumid = v6;
        if ( (int)v6 >= 0 )
        {
          PackageFamilyNameFromAumid = 0;
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          1557,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v6,
          v10,
          v13,
          v15);
      }
      v3 = v18;
LABEL_12:
      LOBYTE(v20) = 2;
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
      goto LABEL_13;
    }
  }
  wil::details::in1diag3::Return_Hr(
    1557,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    PackageFamilyNameFromAumid,
    (unsigned int)v8,
    v11,
    (int)v14);
LABEL_14:
  v20 = -1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)v19);
  return PackageFamilyNameFromAumid;
}
