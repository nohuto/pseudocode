/*
 * XREFs of ?SampleEnlightenmentUser@@YGJXZ @ 0x69906F2E
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z @ 0x69BD0117 (-ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z.c)
 */

void *__stdcall SampleEnlightenmentUser()
{
  int TickCount64; // eax
  void *v1; // eax
  void *v2; // esi
  unsigned __int16 *v4; // [esp+0h] [ebp-240h]
  bool v5; // [esp+0h] [ebp-240h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-240h]
  unsigned int v7; // [esp+4h] [ebp-23Ch]
  unsigned __int16 **v8; // [esp+4h] [ebp-23Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-23Ch]
  int v10; // [esp+8h] [ebp-238h]
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-230h] BYREF
  void (__stdcall *v12)(LPVOID); // [esp+14h] [ebp-22Ch] BYREF
  float v13; // [esp+18h] [ebp-228h]
  unsigned __int16 *v14; // [esp+1Ch] [ebp-224h] BYREF
  unsigned __int16 *v15; // [esp+20h] [ebp-220h] BYREF
  unsigned __int16 *v16; // [esp+24h] [ebp-21Ch] BYREF
  char pvData[532]; // [esp+28h] [ebp-218h] BYREF
  int v18; // [esp+23Ch] [ebp-4h]

  if ( SHRegGetStringEx((HKEY)&stru_698534D0, 2u, pvData, 260, v4, v7) >= 0 )
    return 0;
  TickCount64 = GetTickCount64();
  __o_srand(TickCount64);
  v13 = (float)_rand();
  v13 = v13 / 32767.0;
  v16 = 0;
  v18 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v16);
  v1 = (void *)ComputeEnlightenmentSampleGroupHash(v5, v8);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v1 = (void *)SHRegSetString((HKEY)&stru_698534D0, v16, v6, v9);
    v2 = v1;
    if ( (int)v1 >= 0 )
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
        L"EnlightenmentSample");
      v18 = -1;
      if ( v16 )
      {
        v14 = v16;
        v11 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v14);
      }
      return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    v1,
    (unsigned int)v6,
    (const char *)v9,
    v10);
  v18 = -1;
  if ( v16 )
  {
    v15 = v16;
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v15);
  }
  return v2;
}
