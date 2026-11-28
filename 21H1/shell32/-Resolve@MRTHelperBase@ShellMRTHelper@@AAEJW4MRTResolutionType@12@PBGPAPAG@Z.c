/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x69C78B8C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x69C75D4A (--0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x69C76B22 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x69C778CC (-HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x69C7791D (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x69C7796E (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x69C779D7 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x69C79821 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 */

void *__thiscall ShellMRTHelper::MRTHelperBase::Resolve(
        ShellMRTHelper::MRTHelperBase *this,
        int a2,
        PCWSTR pszMore,
        unsigned int *a4)
{
  void *v5; // esi
  void *v6; // eax
  void *v7; // eax
  unsigned int v8; // eax
  wchar_t *v9; // edi
  HRESULT v10; // esi
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, unsigned int, GUID *, void **); // edi
  void *v13; // eax
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, _DWORD, void **); // edi
  void *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, unsigned int *); // edi
  HSTRING_HEADER *v18; // eax
  ShellMRTHelper::MRTHelperBase *v19; // esi
  int v20; // ecx
  const WCHAR *v21; // eax
  int v22; // ecx
  const WCHAR *v23; // eax
  void *v24; // eax
  void *v25; // eax
  _DWORD *v26; // eax
  void *v27; // eax
  int v28; // esi
  int (__thiscall *v29)(_DWORD, int, _DWORD, WCHAR *, unsigned int *); // edi
  int v30; // esi
  int (__thiscall *v31)(_DWORD, int, _DWORD, WCHAR *, unsigned int *); // edi
  LPVOID v32; // esi
  int (__thiscall *v33)(_DWORD, LPVOID, unsigned int, unsigned int *); // edi
  void *v34; // eax
  LPVOID v35; // esi
  const WCHAR *v36; // eax
  const unsigned __int16 *StringRawBuffer; // eax
  void *v38; // eax
  unsigned int v39; // eax
  HSTRING v41; // [esp+0h] [ebp-2D0h]
  unsigned int v42; // [esp+0h] [ebp-2D0h]
  char *v43; // [esp+4h] [ebp-2CCh]
  const char *v44; // [esp+4h] [ebp-2CCh]
  HSTRING *v45; // [esp+8h] [ebp-2C8h]
  int v46; // [esp+8h] [ebp-2C8h]
  HSTRING_HEADER v47; // [esp+10h] [ebp-2C0h] BYREF
  int v48; // [esp+24h] [ebp-2ACh]
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-2A8h] BYREF
  int v50; // [esp+3Ch] [ebp-294h]
  HSTRING_HEADER v51; // [esp+40h] [ebp-290h] BYREF
  int v52; // [esp+54h] [ebp-27Ch]
  unsigned int *v53; // [esp+58h] [ebp-278h]
  ShellMRTHelper::Common *Reserved1; // [esp+5Ch] [ebp-274h] BYREF
  char HasFileUriScheme; // [esp+63h] [ebp-26Dh]
  ShellMRTHelper::MRTHelperBase *v56; // [esp+64h] [ebp-26Ch]
  WCHAR *v57; // [esp+68h] [ebp-268h] BYREF
  unsigned int v58; // [esp+6Ch] [ebp-264h] BYREF
  HSTRING_HEADER v59; // [esp+70h] [ebp-260h] BYREF
  HSTRING v60; // [esp+84h] [ebp-24Ch]
  PWSTR ppszPathOut; // [esp+88h] [ebp-248h] BYREF
  int v62; // [esp+8Ch] [ebp-244h]
  int v63; // [esp+90h] [ebp-240h]
  UINT32 length; // [esp+94h] [ebp-23Ch] BYREF
  void *v65; // [esp+98h] [ebp-238h] BYREF
  void *v66; // [esp+9Ch] [ebp-234h] BYREF
  LPVOID ppv; // [esp+A0h] [ebp-230h] BYREF
  WCHAR *v68; // [esp+A4h] [ebp-22Ch] BYREF
  HSTRING string; // [esp+A8h] [ebp-228h] BYREF
  unsigned int v70; // [esp+ACh] [ebp-224h] BYREF
  int v71; // [esp+B0h] [ebp-220h]
  int v72; // [esp+B4h] [ebp-21Ch]
  WCHAR pszOutBuf[266]; // [esp+B8h] [ebp-218h] BYREF
  int v74; // [esp+2CCh] [ebp-4h]

  v56 = this;
  v68 = (WCHAR *)pszMore;
  v58 = (unsigned int)pszMore;
  v53 = a4;
  *a4 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v74 = 0;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)&v58, length);
  LOBYTE(v74) = 1;
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v60);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v60) )
  {
    ppv = 0;
    LOBYTE(v74) = 2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v10 = CoCreateInstance(
            &_GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0,
            1u,
            &_GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &ppv);
    if ( v10 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v32 = ppv;
        v33 = *(int (__thiscall **)(_DWORD, LPVOID, unsigned int, unsigned int *))(*(_DWORD *)ppv + 28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70);
        v71 = -1;
        v72 = -1;
        v34 = (void *)v33(v33, v32, v58, &v70);
        v10 = (HRESULT)v34;
        if ( (int)v34 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            v34,
            (unsigned int)v41,
            v43,
            (int)v45);
        goto LABEL_60;
      }
      if ( !*((_BYTE *)v56 + 33) )
      {
        v10 = -2147024809;
        goto LABEL_60;
      }
      v35 = ppv;
      Reserved1 = *(ShellMRTHelper::Common **)(*(_DWORD *)ppv + 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70);
      v71 = -1;
      v72 = -1;
      v36 = (const WCHAR *)*((_DWORD *)v56 + 9);
      if ( !v36 )
        v36 = &pszSubIdList;
      v10 = ((int (__thiscall *)(ShellMRTHelper::Common *, LPVOID, unsigned int, const WCHAR *, _DWORD, unsigned int *))Reserved1)(
              Reserved1,
              v35,
              v58,
              v36,
              0,
              &v70);
      if ( v10 >= 0 )
        goto LABEL_60;
    }
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (void *)v10,
      (unsigned int)v41,
      v43,
      (int)v45);
LABEL_60:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    goto LABEL_29;
  }
  v5 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(this);
  if ( *((_BYTE *)v56 + 34) && (v5 == (void *)-2147024894 || v5 == (void *)-2147024893) )
  {
    ppszPathOut = 0;
    v62 = 0;
    v63 = 0;
    LOBYTE(v74) = 3;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    v62 = -1;
    v63 = -1;
    v6 = (void *)PathAllocCombine(*((PCWSTR *)v56 + 12), pszMore, 0, &ppszPathOut);
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (char **)&v70,
                     ppszPathOut,
                     0xFFFFFFFF);
      v5 = v7;
      if ( (int)v7 >= 0 )
      {
        v8 = v70;
        v70 = 0;
        v72 = 0;
        v71 = 0;
        *v53 = v8;
        LOBYTE(v74) = 8;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
        v60 = 0;
        v74 = 9;
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          v7,
          (unsigned int)v41,
          v43,
          (int)v45);
        LOBYTE(v74) = 6;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
        v60 = 0;
        v74 = 7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        v6,
        (unsigned int)v41,
        v43,
        (int)v45);
      LOBYTE(v74) = 4;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
      v60 = 0;
      v74 = 5;
    }
    goto LABEL_65;
  }
  if ( (int)v5 >= 0 )
  {
    if ( *pszMore == 64 )
    {
      if ( pszMore[1] == 123 )
      {
        v9 = _wcschr(pszMore, 0x3Fu);
        v10 = v9 != 0 ? 0 : -2147418113;
        if ( v10 >= 0 )
          v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (char **)&v70,
                  v9 + 1,
                  wcslen(v9 + 1) - 1);
        else
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (void *)v10,
            (unsigned int)v41,
            v43,
            (int)v45);
        v65 = 0;
        v66 = 0;
        LOBYTE(v74) = 13;
        if ( v10 >= 0 )
        {
          v11 = *((_DWORD *)v56 + 1);
          v12 = *(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)v11 + 44);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v65);
          v13 = (void *)v12(v12, v11, v70, &_GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, &v65);
          v10 = (HRESULT)v13;
          if ( (int)v13 < 0 )
            goto LABEL_27;
          v14 = v65;
          v15 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v65 + 28);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v66);
          v13 = (void *)v15(v15, v14, *((_DWORD *)v56 + 2), &v66);
          v10 = (HRESULT)v13;
          if ( (int)v13 < 0
            || (v16 = v66,
                v17 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v66 + 16),
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70),
                v71 = -1,
                v72 = -1,
                v13 = (void *)v17(v17, v16, &v70),
                v10 = (HRESULT)v13,
                (int)v13 < 0) )
          {
LABEL_27:
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              v13,
              (unsigned int)v41,
              v43,
              (int)v45);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v66);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v65);
      }
      else
      {
        v25 = (void *)SHLoadIndirectString(pszMore, pszOutBuf, 0x104u, 0);
        if ( (int)v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            v25,
            (unsigned int)v41,
            v43,
            (int)v45);
LABEL_30:
          string = 0;
          LOBYTE(v74) = 17;
          WindowsDeleteString(0);
          string = 0;
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, (const WCHAR **)&v58, length);
          v19 = v56;
          Reserved1 = (ShellMRTHelper::Common *)v18[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)v56 + 9);
          v21 = *(const WCHAR **)v20;
          if ( !*(_DWORD *)v20 )
            v21 = &pszSubIdList;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v21, *(_DWORD *)(v20 + 4));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)v19 + 12);
          v23 = *(const WCHAR **)v22;
          if ( !*(_DWORD *)v22 )
            v23 = &pszSubIdList;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, v23, *(_DWORD *)(v22 + 4));
          v24 = (void *)ShellMRTHelper::Common::TryFallbackToFilePath(
                          Reserved1,
                          (HSTRING)&string,
                          v41,
                          (HSTRING)v43,
                          v45);
          v5 = v24;
          v52 = 0;
          v50 = 0;
          v48 = 0;
          if ( (int)v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              v24,
              v42,
              v44,
              v46);
            WindowsDeleteString(string);
            string = 0;
            v60 = 0;
            v74 = 18;
            goto LABEL_65;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
          v38 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (char **)&v70,
                          StringRawBuffer,
                          length);
          v5 = v38;
          if ( (int)v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              v38,
              v42,
              v44,
              v46);
            WindowsDeleteString(string);
            string = 0;
            v60 = 0;
            v74 = 19;
            goto LABEL_65;
          }
          WindowsDeleteString(string);
          string = 0;
LABEL_64:
          v39 = v70;
          v70 = 0;
          v72 = 0;
          v71 = 0;
          *v53 = v39;
          v60 = 0;
          v74 = 20;
          v5 = 0;
          goto LABEL_65;
        }
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char **)&v70,
                pszOutBuf,
                0xFFFFFFFF);
      }
    }
    else if ( *((_BYTE *)v56 + 33) && ShellMRTHelper::Common::HasMsAppXUriScheme(v60) )
    {
      v68 = 0;
      LOBYTE(v74) = 15;
      v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v68);
      v27 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri((unsigned int)v60, v26);
      v10 = (HRESULT)v27;
      if ( (int)v27 >= 0 )
      {
        v28 = *((_DWORD *)v56 + 1);
        v29 = *(int (__thiscall **)(_DWORD, int, _DWORD, WCHAR *, unsigned int *))(*(_DWORD *)v28 + 32);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70);
        v71 = -1;
        v72 = -1;
        v10 = v29(v29, v28, *((_DWORD *)v56 + 2), v68, &v70);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          v27,
          (unsigned int)v41,
          v43,
          (int)v45);
      }
      LOBYTE(v74) = 1;
      if ( v68 )
      {
        v57 = v68;
        Reserved1 = (ShellMRTHelper::Common *)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&Reserved1, &v57);
      }
    }
    else
    {
      v30 = *((_DWORD *)v56 + 1);
      v31 = *(int (__thiscall **)(_DWORD, int, _DWORD, WCHAR *, unsigned int *))(*(_DWORD *)v30 + 32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70);
      v71 = -1;
      v72 = -1;
      v10 = v31(v31, v30, *((_DWORD *)v56 + 2), v68, &v70);
      if ( !*v68 || v68[1] != 58 )
      {
        if ( v10 >= 0 )
          goto LABEL_64;
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (void *)v10,
          (unsigned int)v41,
          v43,
          (int)v45);
      }
    }
LABEL_29:
    if ( v10 >= 0 )
      goto LABEL_64;
    goto LABEL_30;
  }
  if ( v5 == (void *)-2147024891 || v5 == (void *)-2147024894 || v5 == (void *)-2147024893 )
  {
    v60 = 0;
    v74 = 10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v5,
      (unsigned int)v41,
      v43,
      (int)v45);
    v60 = 0;
    v74 = 11;
  }
LABEL_65:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v70);
  return v5;
}
