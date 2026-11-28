/*
 * XREFs of ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z @ 0x69BD0450
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z @ 0x69BD0117 (-ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YG_NXZ @ 0x69BD0412 (-IsEnlightenmenOverrideOn@@YG_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 */

void *__stdcall CEnlightenmentPromptHelpers::IsUserInSampleGroup(CEnlightenmentPromptHelpers *this, bool *a2)
{
  void *IsShellExperience; // eax
  void *v3; // esi
  void *v5; // eax
  int v6; // eax
  CallerIdentity *v7; // [esp+0h] [ebp-23Ch]
  unsigned __int16 *v8; // [esp+0h] [ebp-23Ch]
  bool v9; // [esp+0h] [ebp-23Ch]
  unsigned int v10; // [esp+0h] [ebp-23Ch]
  const char *v11; // [esp+4h] [ebp-238h]
  unsigned __int16 **v12; // [esp+4h] [ebp-238h]
  const char *v13; // [esp+4h] [ebp-238h]
  int v14; // [esp+8h] [ebp-234h]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-22Ch] BYREF
  void (__stdcall *v16)(LPVOID); // [esp+14h] [ebp-228h] BYREF
  LPCWCH v17; // [esp+18h] [ebp-224h] BYREF
  LPCWCH v18; // [esp+1Ch] [ebp-220h] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-21Ch] BYREF
  WCHAR String1[266]; // [esp+24h] [ebp-218h] BYREF
  int v21; // [esp+238h] [ebp-4h]

  *a2 = 1;
  IsShellExperience = (void *)CallerIdentity::EnsureCallingProcessIsShellExperience(v7);
  v3 = IsShellExperience;
  if ( (int)IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      IsShellExperience,
      (unsigned int)v8,
      v11,
      v14);
    return v3;
  }
  if ( !IsEnlightenmenOverrideOn()
    && SHRegGetStringEx(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_698534D0,
         2u,
         String1,
         0x104u,
         v8,
         (unsigned int)v11) >= 0 )
  {
    lpString2 = 0;
    v21 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
    v5 = (void *)ComputeEnlightenmentSampleGroupHash(v9, v12);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
        v5,
        v10,
        v13,
        v14);
      v21 = -1;
      if ( lpString2 )
      {
        v18 = lpString2;
        v16 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
      }
      return v3;
    }
    v6 = CompareStringOrdinal(String1, -1, lpString2, -1, 0);
    v21 = -1;
    *a2 = v6 != 2;
    if ( lpString2 )
    {
      v17 = lpString2;
      v15 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
    }
  }
  return 0;
}
