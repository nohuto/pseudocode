/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803B8C64
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B949C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180097280 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x18023D258 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803B461C (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B7040 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B70A0 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B7100 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B71C0 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803BC028 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  HSTRING v8; // rdx
  char HasFileUriScheme; // bl
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  HSTRING v14; // rdx
  unsigned int v15; // ebx
  const WCHAR *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  wchar_t *v19; // rax
  int v20; // edi
  __int64 v21; // r8
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // eax
  LPVOID v26; // rbx
  int v27; // eax
  HRESULT v28; // eax
  unsigned __int16 **v29; // r8
  int v30; // eax
  void *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  LPVOID v38; // rbx
  LPVOID v39; // rbx
  bool v40; // zf
  const char *v41; // r8
  unsigned int v42; // r8d
  HSTRING_HEADER *v43; // rax
  const WCHAR *v44; // rcx
  HSTRING Reserved1; // rdi
  __int64 v46; // rax
  const WCHAR *v47; // r12
  const WCHAR *v48; // rdx
  HSTRING_HEADER *v49; // rax
  const WCHAR *v50; // rcx
  HSTRING v51; // rbx
  __int64 v52; // rax
  HSTRING_HEADER *v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  PCWSTR StringRawBuffer; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v60[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v61; // [rsp+40h] [rbp-C0h]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  UINT32 length[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v64; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v66; // [rsp+80h] [rbp-80h] BYREF
  ShellMRTHelper::Common *v67; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v69; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v64 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v64, a3);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v67, v7);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v67, v8) )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    v20 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &pv);
    if ( v20 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v38 = pv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
        v61 = -1LL;
        v62 = -1LL;
        v20 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)v38 + 56LL))(v38, a3, v60);
        if ( v20 >= 0 )
        {
LABEL_59:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          goto LABEL_60;
        }
        v37 = 295LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v20 = -2147024809;
          goto LABEL_59;
        }
        v39 = pv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
        v61 = -1LL;
        v40 = *(_QWORD *)(a1 + 48) == 0LL;
        v62 = -1LL;
        v41 = &word_1804A34A3[1];
        if ( !v40 )
          v41 = *(const char **)(a1 + 48);
        ppv = v60;
        v20 = (*(__int64 (__fastcall **)(LPVOID, __int64, const char *, _QWORD))(*(_QWORD *)v39 + 48LL))(
                v39,
                a3,
                v41,
                0LL);
        if ( v20 >= 0 )
          goto LABEL_59;
        v37 = 301LL;
      }
    }
    else
    {
      v37 = 291LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v37,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v20);
    goto LABEL_59;
  }
  v13 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v10, v11, v12);
  v15 = v13;
  if ( *(_BYTE *)(a1 + 46) && (unsigned int)(v13 + 2147024894) <= 1 )
  {
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v16 = *(const WCHAR **)(a1 + 72);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v17 = PathAllocCombine(v16, (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v15 = v17;
    if ( v17 >= 0 )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v60,
              (__int64)ppszPathOut.Reserved.Reserved1,
              0xFFFFFFFFFFFFFFFFuLL);
      v15 = v17;
      if ( v17 >= 0 )
      {
        v15 = 0;
        *a4 = *(_QWORD *)v60;
        *(_QWORD *)v60 = 0LL;
        v62 = 0LL;
        v61 = 0LL;
        goto LABEL_11;
      }
      v18 = 324LL;
    }
    else
    {
      v18 = 323LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v17);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_86;
  }
  if ( v13 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v19 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v19 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( v19[v21 + 1] );
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v60,
                  (__int64)(v19 + 1),
                  v21 - 1);
        }
        else
        {
          v20 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x154,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
        }
        *(_QWORD *)length = 0LL;
        pv = 0LL;
        if ( v20 >= 0 )
        {
          v22 = *(_QWORD *)(a1 + 8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
          v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v22 + 88LL))(
                  v22,
                  *(_QWORD *)v60,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  length);
          v20 = v23;
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x15F,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v23);
          if ( v20 >= 0 )
          {
            v24 = *(_QWORD *)length;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v24 + 56LL))(
                    v24,
                    *(_QWORD *)(a1 + 16),
                    &pv);
            v20 = v25;
            if ( v25 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x164,
                (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                (const char *)(unsigned int)v25);
            if ( v20 >= 0 )
            {
              v26 = pv;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
              v61 = -1LL;
              v62 = -1LL;
              v27 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v26 + 32LL))(v26, v60);
              v20 = v27;
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x16F,
                  (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
                  (const char *)(unsigned int)v27);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
      }
      else
      {
        v28 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x17C,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v28);
LABEL_61:
          WindowsDeleteString(0LL);
          pv = 0LL;
          v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v64, v42);
          v44 = *(const WCHAR **)(a1 + 48);
          Reserved1 = (HSTRING)v43[1].Reserved.Reserved1;
          v46 = *(_QWORD *)(a1 + 56);
          if ( v46 == -1 )
          {
            if ( v44 )
            {
              v46 = -1LL;
              do
                ++v46;
              while ( v44[v46] );
            }
            else
            {
              v46 = 0LL;
            }
            *(_QWORD *)(a1 + 56) = v46;
          }
          v47 = (const WCHAR *)&word_1804A34A3[1];
          v48 = (const WCHAR *)&word_1804A34A3[1];
          if ( v44 )
            v48 = v44;
          v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v48, v46);
          v50 = *(const WCHAR **)(a1 + 72);
          v51 = (HSTRING)v49[1].Reserved.Reserved1;
          v52 = *(_QWORD *)(a1 + 80);
          if ( v52 == -1 )
          {
            if ( v50 )
            {
              v52 = -1LL;
              do
                ++v52;
              while ( v50[v52] );
            }
            else
            {
              v52 = 0LL;
            }
            *(_QWORD *)(a1 + 80) = v52;
          }
          if ( v50 )
            v47 = v50;
          v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, v47, v52);
          v54 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  (ShellMRTHelper::Common *)v53[1].Reserved.Reserved1,
                  v51,
                  Reserved1,
                  (HSTRING)&pv,
                  (HSTRING *)ppv);
          v15 = v54;
          if ( v54 < 0 )
          {
            v55 = 465LL;
LABEL_81:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v55,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v54);
            WindowsDeleteString((HSTRING)pv);
            pv = 0LL;
            goto LABEL_86;
          }
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, length);
          v54 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v60,
                  (__int64)StringRawBuffer,
                  length[0]);
          v15 = v54;
          if ( v54 < 0 )
          {
            v55 = 469LL;
            goto LABEL_81;
          }
          WindowsDeleteString((HSTRING)pv);
LABEL_85:
          v15 = 0;
          *a4 = *(_QWORD *)v60;
          *(_QWORD *)v60 = 0LL;
          v62 = 0LL;
          v61 = 0LL;
          goto LABEL_86;
        }
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v60,
                (__int64)pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v67, v14) )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v30 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              v67,
              (struct Windows::Foundation::IUriRuntimeClass *)&pv,
              v29);
      v31 = pv;
      v20 = v30;
      if ( v30 >= 0 )
      {
        v32 = *(_QWORD *)(a1 + 8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
        v33 = *(_QWORD *)(a1 + 16);
        v61 = -1LL;
        v62 = -1LL;
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, void *, int *))(*(_QWORD *)v32 + 64LL))(v32, v33, v31, v60);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A5,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v30);
      }
      if ( v31 )
        CoTaskMemFree(v31);
    }
    else
    {
      v34 = *(_QWORD *)(a1 + 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
      v35 = *(_QWORD *)(a1 + 16);
      v61 = -1LL;
      v62 = -1LL;
      v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v34 + 64LL))(v34, v35, a3, v60);
      v20 = v36;
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( v36 >= 0 )
          goto LABEL_85;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B2,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v36);
      }
    }
LABEL_60:
    if ( v20 >= 0 )
      goto LABEL_85;
    goto LABEL_61;
  }
  if ( ((v13 + 2147024894) & 0xFFFFFFFC) != 0 || v13 == -2147024892 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v13);
LABEL_86:
  v67 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
  return v15;
}
