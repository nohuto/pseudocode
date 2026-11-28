/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18005A7F4
 * Callers:
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18005ACB8 (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18005B2B0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18005AB68 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1@Z @ 0x1800C4D34 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x1800C852C (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1804DF1EC (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        struct NewMenuEntry **a5)
{
  __int64 v8; // rbx
  HSTRING v9; // rcx
  HSTRING *v10; // r9
  PCWSTR StringRawBuffer; // rax
  HSTRING v12; // rcx
  HSTRING *v13; // r9
  PCWSTR v14; // rax
  HSTRING v15; // rcx
  StateRepoNewMenuCache *v16; // rcx
  int AppPackageInfo; // eax
  unsigned int v18; // edi
  PCWSTR v19; // rax
  void *v20; // rcx
  PCWSTR v21; // rax
  void *v22; // rcx
  struct NewMenuEntry *v23; // rax
  unsigned int v24; // edx
  __int64 v26; // rdx
  __int64 v27; // rdx
  HSTRING *v28; // r9
  PCWSTR v29; // rax
  void *v30; // rcx
  StateRepoNewMenuCache *v31; // rcx
  int AppLaunchInfo; // eax
  PCWSTR v33; // rax
  void *v34; // rcx
  PCWSTR v35; // rax
  void *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-51h]
  LPVOID v40; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  int v42; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v43; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v44; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v45; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v46; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v47; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  __int64 v49; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  *a5 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v49);
  v8 = v49;
  if ( v49 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v43,
      a2,
      -1LL);
    if ( (HSTRING *)v8 == &v43 )
    {
      v9 = v43;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v8,
        v43);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
    if ( *(_QWORD *)v8 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)a4,
                  (struct IInspectable *)&stru_18061EBE8,
                  (const unsigned __int16 *)&string,
                  v10) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v43,
          StringRawBuffer,
          -1LL);
        if ( (HSTRING *)(v8 + 8) == &v43 )
        {
          v12 = v43;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v8 + 8,
            v43);
          v12 = 0LL;
        }
        if ( v12 )
          CoTaskMemFree(v12);
        if ( !*(_QWORD *)(v8 + 8) )
        {
          v18 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x173,
            (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)0x8007000ELL,
            v39);
          goto LABEL_33;
        }
      }
      v44 = 0LL;
      WindowsDeleteString(0LL);
      v44 = 0LL;
      if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                  (StateRepoHelpers *)a4,
                  (struct IInspectable *)L"@ShellNewFileName",
                  (const unsigned __int16 *)&v44,
                  v13) < 0 )
      {
        WindowsDeleteString(v44);
        v44 = 0LL;
        if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                    (StateRepoHelpers *)a4,
                    (struct IInspectable *)L"@ShellNewCommandParameters",
                    (const unsigned __int16 *)&v44,
                    v28) < 0 )
        {
          v18 = -2146958844;
          v27 = 398LL;
          goto LABEL_75;
        }
        v29 = WindowsGetStringRawBuffer(v44, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v29,
          -1LL);
        if ( (LPVOID *)(v8 + 32) == &pv )
        {
          v30 = pv;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v8 + 32,
            pv);
          v30 = 0LL;
        }
        if ( v30 )
          CoTaskMemFree(v30);
        if ( *(_QWORD *)(v8 + 32) )
        {
          v43 = 0LL;
          v45 = 0LL;
          v42 = 0;
          LODWORD(pv) = 0;
          WindowsDeleteString(0LL);
          v45 = 0LL;
          WindowsDeleteString(v43);
          v43 = 0LL;
          AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                            v31,
                            a3,
                            &v43,
                            &v45,
                            (enum AppModel::RuntimeBehavior *)&v42,
                            (enum TrustLevel *)&pv);
          v18 = AppLaunchInfo;
          if ( AppLaunchInfo < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x186,
              (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
              (const char *)(unsigned int)AppLaunchInfo,
              v39);
            WindowsDeleteString(v45);
            v45 = 0LL;
            WindowsDeleteString(v43);
            goto LABEL_32;
          }
          v33 = WindowsGetStringRawBuffer(v43, 0LL);
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v40,
            v33,
            -1LL);
          if ( (LPVOID *)(v8 + 40) == &v40 )
          {
            v34 = v40;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v8 + 40,
              v40);
            v34 = 0LL;
          }
          if ( v34 )
            CoTaskMemFree(v34);
          v35 = WindowsGetStringRawBuffer(v45, 0LL);
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v40,
            v35,
            -1LL);
          if ( (LPVOID *)(v8 + 48) == &v40 )
          {
            v36 = v40;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v8 + 48,
              v40);
            v36 = 0LL;
          }
          if ( v36 )
            CoTaskMemFree(v36);
          *(_DWORD *)(v8 + 56) = v42;
          *(_DWORD *)(v8 + 60) = (_DWORD)pv;
          WindowsDeleteString(v45);
          v45 = 0LL;
          WindowsDeleteString(v43);
LABEL_19:
          v46 = 0LL;
          v47 = 0LL;
          WindowsDeleteString(0LL);
          v47 = 0LL;
          WindowsDeleteString(v46);
          v46 = 0LL;
          AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v16, a3, &v46, &v47);
          v18 = AppPackageInfo;
          if ( AppPackageInfo < 0 )
          {
            v37 = (unsigned int)AppPackageInfo;
            v38 = 404LL;
          }
          else
          {
            v19 = WindowsGetStringRawBuffer(v46, 0LL);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v40,
              v19,
              -1LL);
            if ( (LPVOID *)(v8 + 64) == &v40 )
            {
              v20 = v40;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                v8 + 64,
                v40);
              v20 = 0LL;
            }
            if ( v20 )
              CoTaskMemFree(v20);
            if ( *(_QWORD *)(v8 + 64) )
            {
              v21 = WindowsGetStringRawBuffer(v47, 0LL);
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v40,
                v21,
                -1LL);
              if ( (LPVOID *)(v8 + 24) == &v40 )
              {
                v22 = v40;
              }
              else
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  v8 + 24,
                  v40);
                v22 = 0LL;
              }
              if ( v22 )
                CoTaskMemFree(v22);
              if ( *(_QWORD *)(v8 + 24) )
              {
                v23 = (struct NewMenuEntry *)v8;
                v8 = 0LL;
                *a5 = v23;
                v18 = 0;
LABEL_31:
                WindowsDeleteString(v47);
                v47 = 0LL;
                WindowsDeleteString(v46);
                v46 = 0LL;
LABEL_32:
                WindowsDeleteString(v44);
                v44 = 0LL;
LABEL_33:
                WindowsDeleteString(string);
                string = 0LL;
                goto LABEL_34;
              }
              v38 = 408LL;
            }
            else
            {
              v38 = 406LL;
            }
            v18 = -2147024882;
            v37 = 2147942414LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v38,
            (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)v37,
            v39);
          goto LABEL_31;
        }
        v27 = 385LL;
      }
      else
      {
        v14 = WindowsGetStringRawBuffer(v44, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v43,
          v14,
          -1LL);
        if ( (HSTRING *)(v8 + 16) == &v43 )
        {
          v15 = v43;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v8 + 16,
            v43);
          v15 = 0LL;
        }
        if ( v15 )
          CoTaskMemFree(v15);
        if ( *(_QWORD *)(v8 + 16) )
          goto LABEL_19;
        v27 = 380LL;
      }
      v18 = -2147024882;
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v18,
        v39);
      goto LABEL_32;
    }
    v26 = 364LL;
  }
  else
  {
    v26 = 361LL;
  }
  v18 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL,
    v39);
LABEL_34:
  if ( v8 )
    NewMenuEntry::`scalar deleting destructor'((NewMenuEntry *)v8, v24);
  return v18;
}
