/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804E7364
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804E7BC4 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010F934 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1804E3F30 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1804E502C (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E650C (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E6588 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E6604 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804E6680 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804E8C58 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  HSTRING v8; // rdx
  char HasFileUriScheme; // bl
  const WCHAR *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  HSTRING v15; // rdx
  unsigned int v16; // ebx
  HRESULT v17; // eax
  int v19; // eax
  __int64 v20; // rax
  wchar_t *v21; // rbx
  signed int Instance; // edi
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, HSTRING *); // rdi
  int v29; // eax
  HSTRING v30; // rbx
  __int64 (__fastcall *v31)(HSTRING, int *); // rdi
  int v32; // eax
  HRESULT v33; // eax
  unsigned int v34; // r8d
  HSTRING Reserved1; // rdi
  __int64 v36; // rcx
  const WCHAR *v37; // rdx
  HSTRING v38; // rbx
  __int64 v39; // rcx
  HSTRING_HEADER *v40; // rax
  int v41; // eax
  unsigned __int16 **v42; // r8
  int v43; // eax
  HSTRING v44; // rbx
  __int64 v45; // rsi
  __int64 (__fastcall *v46)(__int64, _QWORD, HSTRING, int *); // rdi
  __int64 v47; // rdi
  __int64 (__fastcall *v48)(__int64, _QWORD, __int64, int *); // rbx
  HSTRING v49; // rbx
  __int64 (__fastcall *v50)(HSTRING, __int64, int *); // rdi
  int v51; // eax
  wil::details::in1diag3 *v52; // rcx
  __int64 v53; // rdx
  HSTRING v54; // rbx
  __int64 (__fastcall *v55)(HSTRING, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v56; // r8
  char *StringRawBuffer; // rax
  int v58; // eax
  __int64 v59; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v62; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v63; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  int v65[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  UINT32 length[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER v69; // [rsp+A0h] [rbp-60h] BYREF
  ShellMRTHelper::Common *v70; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER ppszPathOut; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v63 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v63, a3);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v70, v7);
  v10 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v70, v8) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        291LL,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)Instance);
LABEL_67:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
      goto LABEL_36;
    }
    if ( HasFileUriScheme )
    {
      v49 = string;
      v50 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      v66 = -1LL;
      v67 = -1LL;
      v51 = v50(v49, a3, v65);
      Instance = v51;
      v52 = retaddr;
      if ( v51 >= 0 )
        goto LABEL_67;
      v53 = 295LL;
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 45) )
      {
        Instance = -2147024809;
        goto LABEL_67;
      }
      v54 = string;
      v55 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD))(*(_QWORD *)string + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      v66 = -1LL;
      v67 = -1LL;
      v56 = &pszStart;
      if ( *(_QWORD *)(a1 + 48) )
        v56 = *(const WCHAR **)(a1 + 48);
      ppv = v65;
      v51 = v55(v54, a3, v56, 0LL);
      Instance = v51;
      v52 = retaddr;
      if ( v51 >= 0 )
        goto LABEL_67;
      v53 = 301LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v52,
      v53,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v51);
    goto LABEL_67;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v16 = v14;
  if ( !*(_BYTE *)(a1 + 46) || (unsigned int)(v14 + 2147024894) > 1 )
  {
    if ( v14 < 0 )
    {
      if ( ((v14 + 2147024894) & 0xFFFFFFFC) != 0 || v14 == -2147024892 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v14);
        v70 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      }
      else
      {
        v70 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      }
      return v16;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v21 = wcschr((const wchar_t *)a3, 0x3Fu);
        Instance = v21 == 0LL ? 0x8000FFFF : 0;
        if ( v21 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v21[v23 + 1] );
          Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v65,
                       (char *)v21 + 2,
                       v23 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            340LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)Instance);
        }
        *(_QWORD *)length = 0LL;
        string = 0LL;
        if ( Instance >= 0 )
        {
          v24 = *(_QWORD *)(a1 + 8);
          v25 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v24 + 88LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
          v26 = v25(v24, *(_QWORD *)v65, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
          Instance = v26;
          if ( v26 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              351LL,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v26);
          if ( Instance >= 0 )
          {
            v27 = *(_QWORD *)length;
            v28 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
            v29 = v28(v27, *(_QWORD *)(a1 + 16), &string);
            Instance = v29;
            if ( v29 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                356LL,
                (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                (const char *)(unsigned int)v29);
            if ( Instance >= 0 )
            {
              v30 = string;
              v31 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
              v66 = -1LL;
              v67 = -1LL;
              v32 = v31(v30, v65);
              Instance = v32;
              if ( v32 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  367LL,
                  (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                  (const char *)(unsigned int)v32);
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
      }
      else
      {
        v33 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v33 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            380LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v33);
LABEL_38:
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v63, v34)[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
          v37 = &pszStart;
          if ( *(_QWORD *)v36 )
            v37 = *(const WCHAR **)v36;
          v38 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           v37,
                           *(_DWORD *)(v36 + 8))[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
          if ( *(_QWORD *)v39 )
            v10 = *(const WCHAR **)v39;
          v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, v10, *(_DWORD *)(v39 + 8));
          v41 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  (ShellMRTHelper::Common *)v40[1].Reserved.Reserved1,
                  v38,
                  Reserved1,
                  (HSTRING)&string,
                  (HSTRING *)ppv);
          v16 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D1,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v41);
            WindowsDeleteString(string);
            string = 0LL;
            v70 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
            return v16;
          }
          StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, length);
          v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v65,
                  StringRawBuffer,
                  length[0]);
          v16 = v58;
          if ( v58 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D5,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v58);
            WindowsDeleteString(string);
            string = 0LL;
            v70 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
            return v16;
          }
          WindowsDeleteString(string);
          goto LABEL_71;
        }
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v65,
                     (char *)pszOutBuf,
                     0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v70, v15) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&string,
        0LL);
      v43 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              v70,
              (struct Windows::Foundation::IUriRuntimeClass *)&string,
              v42);
      Instance = v43;
      v44 = string;
      if ( v43 >= 0 )
      {
        v45 = *(_QWORD *)(a1 + 8);
        v46 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v45 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
        v66 = -1LL;
        v67 = -1LL;
        Instance = v46(v45, *(_QWORD *)(a1 + 16), v44, v65);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          421LL,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v43);
      }
      if ( v44 )
        CoTaskMemFree(v44);
    }
    else
    {
      v47 = *(_QWORD *)(a1 + 8);
      v48 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v47 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      v66 = -1LL;
      v67 = -1LL;
      Instance = v48(v47, *(_QWORD *)(a1 + 16), a3, v65);
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( Instance >= 0 )
          goto LABEL_71;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          434LL,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)Instance);
      }
    }
LABEL_36:
    if ( Instance < 0 )
    {
      v10 = &pszStart;
      goto LABEL_38;
    }
LABEL_71:
    v59 = *(_QWORD *)v65;
    *(_QWORD *)v65 = 0LL;
    v67 = 0LL;
    v66 = 0LL;
    *a4 = v59;
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
    return 0LL;
  }
  memset(&ppszPathOut, 0, sizeof(ppszPathOut));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
  v17 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
  v16 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v17);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
    return v16;
  }
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v65,
          (char *)ppszPathOut.Reserved.Reserved1,
          0xFFFFFFFFFFFFFFFFuLL);
  v16 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v19);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
    return v16;
  }
  v20 = *(_QWORD *)v65;
  *(_QWORD *)v65 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  *a4 = v20;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v70 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
  return 0LL;
}
