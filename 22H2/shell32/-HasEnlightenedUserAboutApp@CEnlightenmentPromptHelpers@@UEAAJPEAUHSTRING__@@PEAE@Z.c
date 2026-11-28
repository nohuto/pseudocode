/*
 * XREFs of ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180408E20
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180408BEC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x180408FB0 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180579038 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnlightenmentPromptHelpers::HasEnlightenedUserAboutApp(
        CEnlightenmentPromptHelpers *this,
        HSTRING a2,
        bool *a3)
{
  int IsShellExperience; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  int v9; // eax
  void *v10; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v6 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v6;
  }
  if ( !IsEnlightenmenOverrideOn() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SHRegGetStringEx(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           2u,
           String1,
           0x104u) >= 0 )
    {
      pv[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        pv,
        0LL);
      v9 = ComputeUserHash(StringRawBuffer, (char **)pv);
      v6 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
          (const char *)(unsigned int)v9);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        return v6;
      }
      v10 = pv[0];
      *a3 = CompareStringOrdinal(String1, -1, (LPCWCH)pv[0], -1, 0) == 2;
      if ( v10 )
        CoTaskMemFree(v10);
    }
  }
  return 0LL;
}
