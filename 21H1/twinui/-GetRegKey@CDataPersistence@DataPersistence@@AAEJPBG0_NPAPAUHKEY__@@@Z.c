/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370
 * Callers:
 *     _lambda_374b151599ada5656202a26ee98d8a25_::operator() @ 0x100A0B04 (_lambda_374b151599ada5656202a26ee98d8a25_--operator().c)
 *     _lambda_2903803c0ce759bd861f5e8abab73941_::operator() @ 0x100B0FF4 (_lambda_2903803c0ce759bd861f5e8abab73941_--operator().c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAPAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100B2AD0 (-GetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAPAUIOcclusionBasedApplicationViewPositi.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGPAUtagSIZE@@@Z @ 0x100B2BE0 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGPAUtagSIZE@@@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGPAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x100B3EC0 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGPAW4PREFERRED_LAUNCH_W.c)
 *     _lambda_6f266b48bae2cda8fbf8b716ed23ffb5_::operator() @ 0x10229FB9 (_lambda_6f266b48bae2cda8fbf8b716ed23ffb5_--operator().c)
 *     _lambda_7f5afa7ff541f03d0c086ce0a68f67e0_::operator() @ 0x1022A1E3 (_lambda_7f5afa7ff541f03d0c086ce0a68f67e0_--operator().c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AAEJPBG0@Z @ 0x1022A781 (-DeleteRegKey@CDataPersistence@DataPersistence@@AAEJPBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGPAUtagSIZE@@@Z @ 0x1022A930 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x100B4C50 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

int __thiscall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        HKEY *a5)
{
  _DWORD *v5; // eax
  _DWORD *v6; // ebx
  wchar_t *v7; // ecx
  int v8; // edx
  wchar_t v9; // ax
  wchar_t *v10; // eax
  wchar_t *v11; // edi
  int v12; // edx
  unsigned __int16 *v13; // ecx
  unsigned __int16 v14; // ax
  int LastError; // esi
  _BYTE *v16; // ecx
  int v17; // esi
  int v18; // edi
  unsigned int v19; // kr00_4
  unsigned int v20; // ebx
  LPVOID v21; // eax
  signed int v22; // eax
  bool v23; // sf
  int v24; // eax
  HKEY *v25; // eax
  LSTATUS v26; // eax
  bool v27; // sf
  HKEY *v28; // eax
  LSTATUS v29; // eax
  bool v30; // sf
  HKEY *v31; // eax
  void *Key; // eax
  HKEY *v33; // eax
  const WCHAR *v34; // esi
  LSTATUS v35; // eax
  bool v36; // sf
  HKEY *v37; // eax
  void *v38; // eax
  int v39; // eax
  HKEY v40; // eax
  HKEY *v41; // eax
  LSTATUS v42; // eax
  bool v43; // sf
  HKEY *v44; // eax
  void *v45; // eax
  HKEY *v46; // esi
  const WCHAR *v47; // ebx
  LSTATUS v48; // eax
  bool v49; // sf
  const unsigned __int16 *v51; // [esp-Ch] [ebp-2B4h]
  unsigned int v52; // [esp-8h] [ebp-2B0h]
  SIZE_T v53; // [esp-4h] [ebp-2ACh]
  const char *v54; // [esp+4h] [ebp-2A4h]
  const char *v55; // [esp+8h] [ebp-2A0h]
  void (__stdcall *v56)(LPVOID); // [esp+14h] [ebp-294h] BYREF
  int v57; // [esp+18h] [ebp-290h] BYREF
  _DWORD (__stdcall *v58)(_DWORD); // [esp+1Ch] [ebp-28Ch] BYREF
  _DWORD *v59; // [esp+20h] [ebp-288h] BYREF
  void (__stdcall *v60)(LPVOID); // [esp+24h] [ebp-284h] BYREF
  LPCWSTR v61; // [esp+28h] [ebp-280h] BYREF
  LSTATUS (__stdcall *v62)(HKEY); // [esp+2Ch] [ebp-27Ch] BYREF
  HKEY v63; // [esp+30h] [ebp-278h] BYREF
  LSTATUS (__stdcall *v64)(HKEY); // [esp+34h] [ebp-274h] BYREF
  HKEY v65; // [esp+38h] [ebp-270h] BYREF
  LSTATUS (__stdcall *v66)(HKEY); // [esp+3Ch] [ebp-26Ch] BYREF
  HKEY v67; // [esp+40h] [ebp-268h] BYREF
  LSTATUS (__stdcall *v68)(HKEY); // [esp+44h] [ebp-264h] BYREF
  HKEY v69; // [esp+48h] [ebp-260h] BYREF
  LSTATUS (__stdcall *v70)(HKEY); // [esp+4Ch] [ebp-25Ch] BYREF
  LPCWSTR v71; // [esp+50h] [ebp-258h] BYREF
  int v72; // [esp+54h] [ebp-254h] BYREF
  HKEY hKey; // [esp+58h] [ebp-250h] BYREF
  int v74; // [esp+5Ch] [ebp-24Ch] BYREF
  LPCWSTR v75; // [esp+60h] [ebp-248h] BYREF
  LPCWSTR lpSubKey; // [esp+64h] [ebp-244h] BYREF
  HKEY v77; // [esp+68h] [ebp-240h] BYREF
  _DWORD *v78; // [esp+6Ch] [ebp-23Ch]
  PHKEY phkResult; // [esp+70h] [ebp-238h] BYREF
  HKEY v80; // [esp+74h] [ebp-234h] BYREF
  HKEY v81; // [esp+78h] [ebp-230h] BYREF
  LPCWSTR v82; // [esp+7Ch] [ebp-22Ch] BYREF
  _BYTE v83[136]; // [esp+80h] [ebp-228h] BYREF
  wchar_t Str[132]; // [esp+108h] [ebp-1A0h] BYREF
  unsigned __int16 v85[68]; // [esp+210h] [ebp-98h] BYREF
  int v86; // [esp+2A4h] [ebp-4h]
  int retaddr; // [esp+2ACh] [ebp+4h]

  v82 = (LPCWSTR)a2;
  v75 = (LPCWSTR)a3;
  phkResult = a5;
  *a5 = 0;
  v72 = 0;
  v5 = (_DWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v72);
  v6 = v5;
  v78 = v5;
  if ( v5 )
    *v5 = 0;
  v7 = Str;
  v85[0] = 0;
  v8 = 130;
  while ( v8 != -2147483516 )
  {
    v9 = *(wchar_t *)((char *)v7 + (char *)a2 - (char *)Str);
    if ( !v9 )
      break;
    *v7++ = v9;
    if ( !--v8 )
    {
      --v7;
      break;
    }
  }
  *v7 = 0;
  if ( v8 && (v10 = _wcsrchr(Str, 0x21u), Str[0] != 33) && v10 && (v11 = v10 + 1, v10[1]) )
  {
    *v10 = 0;
    v12 = 65;
    v13 = v85;
    while ( v12 != -2147483581 )
    {
      v14 = *(v13 - 132);
      if ( !v14 )
        break;
      *v13++ = v14;
      if ( !--v12 )
      {
        --v13;
        break;
      }
    }
    *v13 = 0;
    LastError = v12 != 0 ? 0 : -2147024774;
    if ( v12 )
    {
      v16 = v83;
      v17 = 65;
      v18 = (char *)v11 - v83;
      do
      {
        if ( v17 == -2147483581 )
          break;
        if ( !*(_WORD *)&v16[v18] )
          break;
        v16 += 2;
        --v17;
      }
      while ( v17 );
      LastError = v17 != 0 ? 0 : -2147024774;
    }
  }
  else
  {
    LastError = -2147024809;
  }
  if ( v6 )
  {
    if ( LastError < 0 )
    {
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (void *)LastError,
        HIDWORD(v53),
        v54,
        (int)v55);
      goto LABEL_101;
    }
    v19 = wcslen(v85);
    *v6 = 0;
    v20 = v19 + 1;
    if ( v19 + 1 >= v19 && is_mul_ok(2u, v20) )
    {
      LODWORD(v53) = 2 * v20;
      v21 = CoTaskMemAlloc(v53);
      *v78 = v21;
      if ( v21 )
      {
        LastError = 0;
        StringCchCopyNExW(v85, v19, v51, v52, (unsigned __int16 **)v53, (unsigned int *)HIDWORD(v53), (unsigned int)v54);
      }
      else
      {
        LastError = -2147024882;
      }
    }
    else
    {
      LastError = -2147024362;
    }
  }
  if ( LastError < 0 )
    goto LABEL_33;
  v78 = (_DWORD *)OpenStateExplicit(-4, v72);
  if ( !v78 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  (void *)HIDWORD(v53),
                  (unsigned int)v54,
                  v55);
    goto LABEL_99;
  }
  v74 = 0;
  if ( GetSystemAppDataKey(v78, 0, 0, &v74) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)0x8000FFFF,
      HIDWORD(v53),
      v54,
      (int)v55);
    LastError = -2147418113;
    goto LABEL_99;
  }
  if ( GetLastError() != 122 )
  {
    v22 = GetLastError();
    LastError = v22;
    v23 = v22 < 0;
    if ( v22 > 0 )
    {
      LastError = (unsigned __int16)v22 | 0x80070000;
      v23 = 1;
    }
    if ( !v23 )
      LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (void *)LastError,
      HIDWORD(v53),
      v54,
      (int)v55);
    goto LABEL_99;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &lpSubKey,
    0,
    v74);
  if ( lpSubKey )
  {
    hKey = 0;
    v86 = -1;
    v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( !GetSystemAppDataKey(v78, v24, lpSubKey, &v74) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    (void *)HIDWORD(v53),
                    (unsigned int)v54,
                    v55);
LABEL_96:
      v86 = 10;
      if ( hKey )
      {
        v63 = hKey;
        v62 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v62, &v63);
      }
      v86 = -1;
      v61 = lpSubKey;
      v60 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v60, &v61);
      goto LABEL_99;
    }
    v77 = 0;
    v86 = -1;
    v25 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v77);
    v26 = RegOpenKeyExW(hKey, lpSubKey, 0, 0xF003Fu, v25);
    LastError = v26;
    v27 = v26 < 0;
    if ( v26 > 0 )
    {
      LastError = (unsigned __int16)v26 | 0x80070000;
      v27 = 1;
    }
    if ( v27 )
    {
      if ( LastError != -2147024894 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (void *)LastError,
          HIDWORD(v53),
          v54,
          (int)v55);
LABEL_93:
      v86 = 9;
      if ( v77 )
      {
        v65 = v77;
        v64 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v64, &v65);
      }
      v86 = -1;
      goto LABEL_96;
    }
    v80 = 0;
    v86 = -1;
    v28 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v80);
    v29 = RegOpenKeyExW(v77, L"ApplicationFrame", 0, 0xF003Fu, v28);
    v30 = v29 < 0;
    if ( v29 > 0 )
      v30 = 1;
    if ( v30 )
    {
      v31 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v80);
      Key = (void *)RegCreateKeyExW(v77, L"ApplicationFrame", 0, 0, 0, 0xF003Fu, 0, v31, 0);
      if ( Key )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      Key,
                      HIDWORD(v53),
                      v54,
                      (unsigned int)v55);
LABEL_90:
        v86 = 8;
        if ( v80 )
        {
          v67 = v80;
          v66 = RegCloseKey;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v66, &v67);
        }
        v86 = -1;
        goto LABEL_93;
      }
    }
    v81 = 0;
    v86 = -1;
    v33 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v81);
    v34 = v82;
    v35 = RegOpenKeyExW(v80, v82, 0, 0xF003Fu, v33);
    v36 = v35 < 0;
    if ( v35 > 0 )
      v36 = 1;
    if ( v36 )
    {
      v37 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v81);
      v38 = (void *)RegCreateKeyExW(v80, v34, 0, 0, 0, 0xF003Fu, 0, v37, 0);
      if ( v38 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      v38,
                      HIDWORD(v53),
                      v54,
                      (unsigned int)v55);
LABEL_87:
        v86 = 7;
        if ( v81 )
        {
          v69 = v81;
          v68 = RegCloseKey;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v68, &v69);
        }
        v86 = -1;
        goto LABEL_90;
      }
    }
    if ( !v75 )
      goto LABEL_67;
    v39 = wcscmp((const unsigned __int16 *)v75, (const unsigned __int16 *)&pszDefault);
    if ( v39 )
      v39 = v39 < 0 ? -1 : 1;
    if ( !v39 )
    {
LABEL_67:
      if ( !a4 )
      {
        v40 = v81;
        v81 = 0;
        *phkResult = v40;
LABEL_86:
        LastError = 0;
        goto LABEL_87;
      }
    }
    v82 = 0;
    v86 = -1;
    v41 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v82);
    v42 = RegOpenKeyExW(v81, L"ApplicationWindows", 0, 0xF003Fu, v41);
    v43 = v42 < 0;
    if ( v42 > 0 )
      v43 = 1;
    if ( !v43
      || (v44 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v82),
          (v45 = (void *)RegCreateKeyExW(v81, L"ApplicationWindows", 0, 0, 0, 0xF003Fu, 0, v44, 0)) == 0) )
    {
      v46 = phkResult;
      if ( a4 )
      {
        *phkResult = (HKEY)v82;
        LastError = 0;
        v82 = 0;
LABEL_80:
        v86 = 5;
        if ( v82 )
        {
          v75 = v82;
          phkResult = (PHKEY)RegCloseKey;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&phkResult, &v75);
        }
        v86 = -1;
        goto LABEL_87;
      }
      v47 = v75;
      v48 = RegOpenKeyExW((HKEY)v82, v75, 0, 0xF003Fu, phkResult);
      v49 = v48 < 0;
      if ( v48 > 0 )
        v49 = 1;
      if ( !v49 || (v45 = (void *)RegCreateKeyExW((HKEY)v82, v47, 0, 0, 0, 0xF003Fu, 0, v46, 0)) == 0 )
      {
        v86 = 6;
        if ( v82 )
        {
          v71 = v82;
          v70 = RegCloseKey;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v70, &v71);
        }
        v86 = -1;
        goto LABEL_86;
      }
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  v45,
                  HIDWORD(v53),
                  v54,
                  (unsigned int)v55);
    goto LABEL_80;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (void *)0x8007000E,
    HIDWORD(v53),
    v54,
    (int)v55);
  LastError = -2147024882;
LABEL_99:
  if ( v78 )
  {
    v59 = v78;
    v58 = CloseState;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v58, &v59);
  }
LABEL_101:
  if ( v72 )
  {
    v57 = v72;
    v56 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v56, &v57);
  }
  return LastError;
}
