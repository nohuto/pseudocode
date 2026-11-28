/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x1804E4DF8
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804E6098 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180109BC0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1804E4190 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x1804E6D8C (-IsResourceString@@YA_NPEBG@Z.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804E7BC4 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConstructPathToTemplateFile(struct NewMenuEntry *a1, unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // edi
  bool v6; // al
  WCHAR *v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  char *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int16 *v16[3]; // [rsp+28h] [rbp-51h] BYREF
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h]
  __int128 v19; // [rsp+58h] [rbp-21h]
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  _OWORD v22[3]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 256;
  memset(v22, 0, sizeof(v22));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v22,
         *((char **)a1 + 8),
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v4);
  if ( v5 >= 0 )
  {
    HIBYTE(v21) = 1;
    memset(v16, 0, sizeof(v16));
    v6 = IsResourceString(*((LPCWCH *)a1 + 2));
    v7 = (WCHAR *)&pszStart;
    if ( !v6 )
      v7 = (WCHAR *)L"ms-resource:///";
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v16,
           (char *)v7,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 201LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v8);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      goto LABEL_24;
    }
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)v16,
           *((_QWORD *)a1 + 2));
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 202LL;
      goto LABEL_12;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v10 = ShellMRTHelper::MRTHelperBase::ResolvePath(
            (ShellMRTHelper::MRTHelperBase *)&v17,
            v16[0],
            (unsigned __int16 **)&pv);
    v11 = (char *)pv;
    if ( v10 < 0 || IsResourceString((LPCWCH)pv) )
    {
      v12 = PathCchCombine(a2, 0x104uLL, *((PCWSTR *)a1 + 3), *((PCWSTR *)a1 + 2));
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 214LL;
        goto LABEL_19;
      }
    }
    else
    {
      v12 = StringCchCopyW((char *)a2, 260LL, v11);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 208LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_21;
      }
    }
    v5 = 0;
LABEL_21:
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v5);
LABEL_24:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v17);
  return (unsigned int)v5;
}
