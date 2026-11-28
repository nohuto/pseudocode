/*
 * XREFs of ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69BD02D0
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
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YG_NXZ @ 0x69BD0412 (-IsEnlightenmenOverrideOn@@YG_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 */

void *__stdcall CEnlightenmentPromptHelpers::HasEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING string,
        bool *a3)
{
  void *IsShellExperience; // eax
  void *v4; // esi
  const unsigned __int16 *StringRawBuffer; // esi
  char **v7; // eax
  void *v8; // eax
  int v9; // eax
  CallerIdentity *v10; // [esp+0h] [ebp-23Ch]
  unsigned __int16 *v11; // [esp+0h] [ebp-23Ch]
  unsigned int v12; // [esp+0h] [ebp-23Ch]
  const char *v13; // [esp+4h] [ebp-238h]
  const char *v14; // [esp+4h] [ebp-238h]
  int v15; // [esp+8h] [ebp-234h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-22Ch] BYREF
  void (__stdcall *v17)(LPVOID); // [esp+14h] [ebp-228h] BYREF
  LPCWCH v18; // [esp+18h] [ebp-224h] BYREF
  LPCWCH v19; // [esp+1Ch] [ebp-220h] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-21Ch] BYREF
  WCHAR String1[266]; // [esp+24h] [ebp-218h] BYREF
  int v22; // [esp+238h] [ebp-4h]

  *a3 = 0;
  IsShellExperience = (void *)CallerIdentity::EnsureCallingProcessIsShellExperience(v10);
  v4 = IsShellExperience;
  if ( (int)IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      IsShellExperience,
      (unsigned int)v11,
      v13,
      v15);
    return v4;
  }
  if ( !IsEnlightenmenOverrideOn() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    if ( SHRegGetStringEx(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           HKEY_CURRENT_USER,
           StringRawBuffer,
           2u,
           String1,
           0x104u,
           v11,
           (unsigned int)v13) >= 0 )
    {
      lpString2 = 0;
      v22 = 0;
      v7 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
      v8 = ComputeUserHash(StringRawBuffer, v7);
      v4 = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
          v8,
          v12,
          v14,
          v15);
        v22 = -1;
        if ( lpString2 )
        {
          v19 = lpString2;
          v17 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v19);
        }
        return v4;
      }
      v9 = CompareStringOrdinal(String1, -1, lpString2, -1, 0);
      v22 = -1;
      *a3 = v9 == 2;
      if ( lpString2 )
      {
        v18 = lpString2;
        v16 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
      }
    }
  }
  return 0;
}
