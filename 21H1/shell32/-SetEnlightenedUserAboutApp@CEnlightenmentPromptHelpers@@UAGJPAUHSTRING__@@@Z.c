/*
 * XREFs of ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z @ 0x69BD05B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 */

void *__stdcall CEnlightenmentPromptHelpers::SetEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING string)
{
  void *IsShellExperience; // eax
  void *v3; // esi
  const unsigned __int16 *StringRawBuffer; // edi
  char **v5; // eax
  CallerIdentity *v7; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int16 *v12; // [esp+14h] [ebp-18h] BYREF
  unsigned __int16 *v13; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  IsShellExperience = (void *)CallerIdentity::EnsureCallingProcessIsShellExperience(v7);
  v3 = IsShellExperience;
  if ( (int)IsShellExperience >= 0 )
  {
    v13 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v14 = 0;
    v5 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
    v3 = ComputeUserHash(StringRawBuffer, v5);
    if ( (int)v3 >= 0
      && (v3 = (void *)SHRegSetString(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
                         HKEY_CURRENT_USER,
                         StringRawBuffer,
                         v13,
                         v8,
                         (const unsigned __int16 *)v9),
          (int)v3 >= 0) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
        v3,
        (unsigned int)v8,
        v9,
        v10);
    }
    v14 = -1;
    if ( v13 )
    {
      v12 = v13;
      v11 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      IsShellExperience,
      (unsigned int)v8,
      v9,
      v10);
  }
  return v3;
}
