/*
 * XREFs of ?ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z @ 0x69C76972
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QAE@XZ @ 0x69C75F4B (--1MRTHelperBase@ShellMRTHelper@@QAE@XZ.c)
 *     ?IsResourceString@@YG_NPBG@Z @ 0x69C77F8B (-IsResourceString@@YG_NPBG@Z.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x69C78B8C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 */

void *__userpurge ConstructPathToTemplateFile@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct NewMenuEntry *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  void *v7; // eax
  void *v8; // esi
  bool v9; // zf
  const unsigned __int16 *v10; // eax
  unsigned __int16 **v11; // eax
  size_t v13; // [esp-Ch] [ebp-80h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-74h]
  const WCHAR *v15; // [esp+0h] [ebp-74h]
  unsigned int v16; // [esp+0h] [ebp-74h]
  const char *v17; // [esp+4h] [ebp-70h]
  int v18; // [esp+8h] [ebp-6Ch]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-64h] BYREF
  unsigned __int16 *v20; // [esp+14h] [ebp-60h] BYREF
  _DWORD v21[8]; // [esp+18h] [ebp-5Ch] BYREF
  int v22; // [esp+38h] [ebp-3Ch]
  char *v23[6]; // [esp+3Ch] [ebp-38h] BYREF
  unsigned __int16 *v24[3]; // [esp+54h] [ebp-20h] BYREF
  unsigned __int16 *v25; // [esp+60h] [ebp-14h] BYREF
  int v26; // [esp+70h] [ebp-4h]

  v22 = 256;
  v21[0] = 0;
  *a1 = 0;
  memset(&v21[1], 0, 28);
  memset(v23, 0, sizeof(v23));
  v26 = 0;
  v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v23,
                 *(const unsigned __int16 **)(a2 + 36),
                 0xFFFFFFFF);
  v8 = v7;
  if ( (int)v7 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v7,
      (unsigned int)v14,
      v17,
      v18);
  if ( (int)v8 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    HIBYTE(v22) = 1;
    LOBYTE(v26) = 1;
    v9 = !IsResourceString(v14);
    v10 = &pszSubIdList;
    if ( v9 )
      v10 = L"ms-resource:///";
    v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)v24,
                   v10,
                   0xFFFFFFFF);
    if ( (int)v8 < 0
      || (v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         v24,
                         *(const unsigned __int16 **)(a2 + 8)),
          (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v8,
        (unsigned int)v15,
        v17,
        v18);
LABEL_20:
      LOBYTE(v26) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
      goto LABEL_21;
    }
    v25 = 0;
    LOBYTE(v26) = 2;
    v11 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25);
    if ( ShellMRTHelper::MRTHelperBase::ResolvePath((ShellMRTHelper::MRTHelperBase *)v21, v24[0], v11) < 0
      || IsResourceString(v15) )
    {
      HIDWORD(v13) = *(_DWORD *)(a2 + 12);
      LODWORD(v13) = 260;
      v8 = (void *)PathCchCombine(a1, v13, *(PCWSTR *)(a2 + 8), v15);
      if ( (int)v8 < 0 )
      {
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          v8,
          v16,
          v17,
          v18);
        goto LABEL_18;
      }
    }
    else
    {
      v8 = (void *)StringCchCopyW(260, (char *)a1, v25, (unsigned int)v15, (const unsigned __int16 *)v17);
      if ( (int)v8 < 0 )
        goto LABEL_16;
    }
    v8 = 0;
LABEL_18:
    LOBYTE(v26) = 1;
    if ( v25 )
    {
      v20 = v25;
      v19 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    }
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
    v8,
    (unsigned int)v14,
    v17,
    v18);
LABEL_21:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)v21);
  return v8;
}
