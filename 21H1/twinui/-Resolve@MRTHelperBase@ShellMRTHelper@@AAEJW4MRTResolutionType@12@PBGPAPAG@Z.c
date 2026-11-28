/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x1039A1BB (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x1026740B (--0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x10397010 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x10398863 (-HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x1039889F (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x103988DB (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x10398953 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x1039C6BE (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 */

void *__thiscall ShellMRTHelper::MRTHelperBase::Resolve(LPVOID *this, int a2, PCWSTR pszMore, _DWORD *a4)
{
  void *v5; // esi
  int v6; // edx
  int v7; // eax
  wchar_t *v8; // eax
  HRESULT v9; // esi
  unsigned __int16 *v10; // edx
  _WORD *v11; // ecx
  wchar_t *v12; // esi
  LPVOID v14; // edi
  void *v15; // eax
  int v16; // edi
  int v17; // esi
  void *v18; // eax
  LPVOID *v19; // edi
  void **v20; // eax
  void *v21; // eax
  LPVOID v22; // edi
  LPVOID v23; // edi
  LPVOID v24; // edi
  LPVOID *v25; // esi
  const WCHAR *v26; // eax
  int v27; // eax
  LPVOID *v28; // esi
  int v29; // ecx
  const WCHAR *v30; // eax
  int v31; // ecx
  const WCHAR *v32; // eax
  int v33; // edx
  unsigned __int16 *StringRawBuffer; // eax
  int v35; // eax
  const unsigned __int16 *v37; // [esp-4h] [ebp-2D0h]
  const unsigned __int16 *v38; // [esp+0h] [ebp-2CCh]
  const unsigned __int16 *v39; // [esp+0h] [ebp-2CCh]
  HSTRING v40; // [esp+0h] [ebp-2CCh]
  unsigned int v41; // [esp+0h] [ebp-2CCh]
  unsigned __int16 **v42; // [esp+4h] [ebp-2C8h]
  char *v43; // [esp+4h] [ebp-2C8h]
  HSTRING v44; // [esp+4h] [ebp-2C8h]
  const char *v45; // [esp+4h] [ebp-2C8h]
  HSTRING *v46; // [esp+8h] [ebp-2C4h]
  int v47; // [esp+8h] [ebp-2C4h]
  WCHAR *v48; // [esp+10h] [ebp-2BCh] BYREF
  PWSTR ppszPathOut; // [esp+14h] [ebp-2B8h] BYREF
  int v50; // [esp+18h] [ebp-2B4h]
  int v51; // [esp+1Ch] [ebp-2B0h]
  _DWORD *v52; // [esp+20h] [ebp-2ACh]
  PCWSTR v53; // [esp+24h] [ebp-2A8h] BYREF
  UINT32 length; // [esp+28h] [ebp-2A4h] BYREF
  int v55; // [esp+2Ch] [ebp-2A0h] BYREF
  int v56; // [esp+30h] [ebp-29Ch] BYREF
  ShellMRTHelper::Common *v57; // [esp+34h] [ebp-298h] BYREF
  LPVOID ppv; // [esp+38h] [ebp-294h] BYREF
  WCHAR *v59; // [esp+3Ch] [ebp-290h] BYREF
  HSTRING string; // [esp+40h] [ebp-28Ch] BYREF
  char HasFileUriScheme; // [esp+47h] [ebp-285h]
  LPVOID *v62; // [esp+48h] [ebp-284h]
  int v63; // [esp+4Ch] [ebp-280h] BYREF
  int v64; // [esp+50h] [ebp-27Ch]
  int v65; // [esp+54h] [ebp-278h]
  HSTRING_HEADER v66; // [esp+58h] [ebp-274h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+70h] [ebp-25Ch] BYREF
  HSTRING_HEADER v68; // [esp+88h] [ebp-244h] BYREF
  HSTRING_HEADER v69; // [esp+A0h] [ebp-22Ch] BYREF
  HSTRING v70; // [esp+B4h] [ebp-218h]
  WCHAR pszOutBuf[262]; // [esp+B8h] [ebp-214h] BYREF
  void *retaddr; // [esp+2D0h] [ebp+4h]

  v52 = a4;
  v62 = this;
  v37 = (const unsigned __int16 *)length;
  *a4 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v59 = (WCHAR *)pszMore;
  v53 = pszMore;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v53, v37, v38, v42);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v70);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v70) )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v9 = CoCreateInstance(
           &_GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
           0,
           1u,
           &_GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
           &ppv);
    if ( v9 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v24 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63);
        v64 = -1;
        v65 = -1;
        v9 = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, int *))(*(_DWORD *)v24 + 28))(
               *(_DWORD *)(*(_DWORD *)v24 + 28),
               v24,
               v59,
               &v63);
        if ( v9 >= 0 )
        {
LABEL_57:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          goto LABEL_58;
        }
      }
      else
      {
        v25 = v62;
        if ( !*((_BYTE *)v62 + 33) )
        {
          v9 = -2147024809;
          goto LABEL_57;
        }
        v57 = (ShellMRTHelper::Common *)ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63);
        v64 = -1;
        v65 = -1;
        v26 = (const WCHAR *)v25[9];
        if ( !v26 )
          v26 = &pszDefault;
        v9 = (*(int (__thiscall **)(_DWORD, ShellMRTHelper::Common *, PCWSTR, const WCHAR *, _DWORD, int *))(*(_DWORD *)v57 + 24))(
               *(_DWORD *)(*(_DWORD *)v57 + 24),
               v57,
               pszMore,
               v26,
               0,
               &v63);
        if ( v9 >= 0 )
          goto LABEL_57;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (void *)v9,
      (unsigned int)v39,
      v43,
      (int)v46);
    goto LABEL_57;
  }
  v5 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(this);
  if ( *((_BYTE *)v62 + 34) && (v5 == (void *)-2147024894 || v5 == (void *)-2147024893) )
  {
    ppszPathOut = 0;
    v50 = 0;
    v51 = 0;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    v50 = -1;
    v51 = -1;
    v5 = (void *)PathAllocCombine((PCWSTR)v62[12], pszMore, 0, &ppszPathOut);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &v63,
                     (unsigned __int16 *)ppszPathOut,
                     0xFFFFFFFF);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        v7 = v63;
        v63 = 0;
        v65 = 0;
        v64 = 0;
        *v52 = v7;
        goto LABEL_12;
      }
      v6 = 301;
    }
    else
    {
      v6 = 300;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v5,
      (unsigned int)v39,
      v43,
      (int)v46);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    goto LABEL_70;
  }
  if ( (int)v5 >= 0 )
  {
    if ( *pszMore == 64 )
    {
      if ( pszMore[1] == 123 )
      {
        v8 = _wcschr((const wchar_t *)pszMore, 0x3Fu);
        if ( v8 )
        {
          v10 = v8 + 1;
          v11 = v8 + 1;
          v12 = v8 + 2;
          while ( *v11++ )
            ;
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v63,
                 v10,
                 v11 - v12 - 1);
        }
        else
        {
          v9 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (void *)0x8000FFFF,
            (unsigned int)v39,
            v43,
            (int)v46);
        }
        v55 = 0;
        v56 = 0;
        if ( v9 >= 0 )
        {
          v14 = v62[1];
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
          v15 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, int *))(*(_DWORD *)v14 + 44))(
                          *(_DWORD *)(*(_DWORD *)v14 + 44),
                          v14,
                          v63,
                          &_GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                          &v55);
          v9 = (HRESULT)v15;
          if ( (int)v15 < 0 )
            goto LABEL_31;
          v16 = v55;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
          v15 = (void *)(*(int (__thiscall **)(_DWORD, int, LPVOID, int *))(*(_DWORD *)v16 + 28))(
                          *(_DWORD *)(*(_DWORD *)v16 + 28),
                          v16,
                          v62[2],
                          &v56);
          v9 = (HRESULT)v15;
          if ( (int)v15 < 0
            || (v17 = v56,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63),
                v64 = -1,
                v65 = -1,
                v15 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v17 + 16))(
                                *(_DWORD *)(*(_DWORD *)v17 + 16),
                                v17,
                                &v63),
                v9 = (HRESULT)v15,
                (int)v15 < 0) )
          {
LABEL_31:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              v15,
              (unsigned int)v39,
              v43,
              (int)v46);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
      }
      else
      {
        v18 = (void *)SHLoadIndirectString(pszMore, pszOutBuf, 0x104u, 0);
        if ( (int)v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            v18,
            (unsigned int)v39,
            v43,
            (int)v46);
LABEL_59:
          WindowsDeleteString(0);
          string = 0;
          v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v68,
                  &v53,
                  (const unsigned __int16 *)length,
                  v39,
                  (unsigned __int16 **)v43);
          v28 = v62;
          v57 = *(ShellMRTHelper::Common **)(v27 + 20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v62 + 9);
          v30 = *(const WCHAR **)v29;
          if ( !*(_DWORD *)v29 )
            v30 = &pszDefault;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v30, *(_DWORD *)(v29 + 4));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v28 + 12);
          v32 = *(const WCHAR **)v31;
          if ( !*(_DWORD *)v31 )
            v32 = &pszDefault;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, v32, *(_DWORD *)(v31 + 4));
          v5 = (void *)ShellMRTHelper::Common::TryFallbackToFilePath(v57, (HSTRING)&string, v40, v44, v46);
          if ( (int)v5 < 0 )
          {
            v33 = 442;
LABEL_65:
            wil::details::in1diag3::Return_Hr(
              v33,
              (int)retaddr,
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              v5,
              v41,
              v45,
              v47);
            WindowsDeleteString(string);
            string = 0;
            goto LABEL_70;
          }
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, &length);
          v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v63,
                         StringRawBuffer,
                         length);
          if ( (int)v5 < 0 )
          {
            v33 = 446;
            goto LABEL_65;
          }
          WindowsDeleteString(string);
LABEL_69:
          v35 = v63;
          v5 = 0;
          v63 = 0;
          v65 = 0;
          v64 = 0;
          *v52 = v35;
          goto LABEL_70;
        }
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v63,
               (unsigned __int16 *)pszOutBuf,
               0xFFFFFFFF);
      }
    }
    else
    {
      v19 = v62;
      if ( *((_BYTE *)v62 + 33) && ShellMRTHelper::Common::HasMsAppXUriScheme(v70) )
      {
        v59 = 0;
        v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v59);
        v21 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri((int)v70, v20);
        v9 = (HRESULT)v21;
        if ( (int)v21 >= 0 )
        {
          v22 = v19[1];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63);
          v64 = -1;
          v65 = -1;
          v9 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, WCHAR *, int *))(*(_DWORD *)v22 + 32))(
                 *(_DWORD *)(*(_DWORD *)v22 + 32),
                 v22,
                 v62[2],
                 v59,
                 &v63);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            v21,
            (unsigned int)v39,
            v43,
            (int)v46);
        }
        if ( v59 )
        {
          v48 = v59;
          v57 = (ShellMRTHelper::Common *)CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v57, &v48);
        }
      }
      else
      {
        v23 = v19[1];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63);
        v64 = -1;
        v65 = -1;
        v9 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, WCHAR *, int *))(*(_DWORD *)v23 + 32))(
               *(_DWORD *)(*(_DWORD *)v23 + 32),
               v23,
               v62[2],
               v59,
               &v63);
        if ( !*v59 || v59[1] != 58 )
        {
          if ( v9 >= 0 )
            goto LABEL_69;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (void *)v9,
            (unsigned int)v39,
            v43,
            (int)v46);
        }
      }
    }
LABEL_58:
    if ( v9 >= 0 )
      goto LABEL_69;
    goto LABEL_59;
  }
  if ( v5 != (void *)-2147024891 && v5 != (void *)-2147024894 && v5 != (void *)-2147024893 )
    wil::details::in1diag3::Return_Hr(
      307,
      (int)retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v5,
      (unsigned int)v39,
      v43,
      (int)v46);
LABEL_70:
  v70 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v63);
  return v5;
}
