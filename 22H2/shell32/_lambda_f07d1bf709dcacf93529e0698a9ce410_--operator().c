/*
 * XREFs of _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x1801239DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f07d1bf709dcacf93529e0698a9ce410___::Run @ 0x1801241F0 (Windows--Internal--ComTaskPool--CResultTaskWrapper__lambda_f07d1bf709dcacf93529e069_ea_1801241F0.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x1800270E0 (SHGetNameFromIDList.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x180122EE4 (--$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@-$factory_cache_entry@ULauncher@System@W.c)
 *     ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18012305C (--$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@-$factory_cache_entry@UStorageFolder@Sto.c)
 *     ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x1801231E0 (--$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@-$factory_cache_entry@UFolderLauncherOpt.c)
 *     ??$wait_get@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIStorageItem@Storage@Windows@1@AEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801236CC (--$wait_get@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@.c)
 *     ??$wait_get@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUStorageFolder@Storage@Windows@1@AEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x1801237D0 (--$wait_get@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@.c)
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x1801238D4 (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU-$IAsyncOperati.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801FDE5C (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall lambda_f07d1bf709dcacf93529e0698a9ce410_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  int v6; // r15d
  __int64 i; // rsi
  const ITEMIDLIST *ID; // rax
  HRESULT v9; // eax
  wil::details::in1diag3 *v10; // rcx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64, PCWSTR *); // rdi
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  char v18; // bl
  wil::details::in1diag3 *v19; // rcx
  const char *v20; // r9
  __int64 result; // rax
  int ppvItem; // [rsp+20h] [rbp-A8h]
  HSTRING v23; // [rsp+30h] [rbp-98h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-78h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-70h] BYREF
  PCWSTR sourceString; // [rsp+78h] [rbp-50h] BYREF
  HSTRING *v27; // [rsp+80h] [rbp-48h] BYREF
  void *v28; // [rsp+88h] [rbp-40h] BYREF
  PWSTR ppszName; // [rsp+90h] [rbp-38h] BYREF
  struct IUnknown v30; // [rsp+98h] [rbp-30h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  LODWORD(sourceString) = 0;
  ppszName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszName,
    0LL);
  v2 = SHGetNameFromIDList(**(LPCITEMIDLIST **)a1, SIGDN_FILESYSPATH, &ppszName);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xF7F,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        (const char *)(unsigned int)v2,
        ppvItem);
LABEL_13:
      wil::details::in1diag3::_Throw_Hr(
        v10,
        (void *)0xF8B,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        (const char *)(unsigned int)v9,
        ppvItem);
LABEL_14:
      wil::details::in1diag3::_Throw_Hr(
        v14,
        (void *)0xF8E,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        (const char *)(unsigned int)v13,
        ppvItem);
    }
    else
    {
      winrt::param::hstring::hstring(string, ppszName);
      v27 = string;
      winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_ &>(
        v3,
        (__int64)&v28,
        &v27);
      winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>(
        (winrt *)&v31,
        (__int64 **)&v28);
      winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v28);
      winrt::impl::factory_cache_entry<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_db82388db317cfe1a85f76794659bcf4_ &>(
        v4,
        &v30);
      v6 = 15;
      for ( i = 0LL; (unsigned int)i < **(_DWORD **)(a1 + 8); i = (unsigned int)(i + 1) )
      {
        v28 = 0LL;
        ID = ILFindLastID(*(LPCITEMIDLIST *)(**(_QWORD **)(a1 + 16) + 8 * i));
        v9 = SHCreateItemWithParent(**(LPCITEMIDLIST **)a1, 0LL, ID, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v28);
        v10 = retaddr;
        if ( v9 < 0 )
          goto LABEL_13;
        sourceString = 0LL;
        v11 = v28;
        v12 = *(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)v28 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&sourceString,
          0LL);
        v13 = v12(v11, 2147581953LL, &sourceString);
        v14 = retaddr;
        if ( v13 < 0 )
          goto LABEL_14;
        winrt::param::hstring::hstring(&v23, sourceString);
        v24 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v31 + 96LL))(v31, v23, &v24);
        winrt::check_hresult(v15);
        string[0] = v24;
        winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::IStorageItem>>(
          (winrt *)&v27,
          (__int64 **)string);
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)string);
        string[0] = 0LL;
        v16 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HSTRING *))v30.lpVtbl->QueryInterface + 6))(
                v30.lpVtbl,
                string);
        winrt::check_hresult(v16);
        v24 = string[0];
        v6 |= 0x70u;
        v17 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string[0] + 104LL))(string[0], v27);
        winrt::check_hresult(v17);
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v24);
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v27);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&sourceString);
        v5 = v28;
        if ( v28 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      string[0] = (HSTRING)&v31;
      string[1] = (HSTRING)&v30;
      winrt::impl::factory_cache_entry<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3>::call<_lambda_0cf803f7df70a943dcc8cbd2e300da72_ &>(
        (__int64)v5,
        (__int64)&v27,
        string);
      v18 = winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>((__int64 **)&v27);
      winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v27);
      v19 = retaddr;
      if ( v18 )
      {
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v30);
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v31);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszName);
        return 0LL;
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v19,
      (void *)0xF96,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      (const char *)0x8000FFFFLL,
      ppvItem);
    JUMPOUT(0x180123D5ALL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF99,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
                           v20);
  }
  return result;
}
