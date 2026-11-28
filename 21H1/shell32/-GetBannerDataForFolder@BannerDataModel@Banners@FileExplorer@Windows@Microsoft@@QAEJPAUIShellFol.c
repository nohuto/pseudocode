/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z @ 0x698DA9E8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z @ 0x698DBAD2 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *punk,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  DWORD v4; // eax
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  void *v8; // esi
  void (__thiscall *v9)(_DWORD, void *, int, int); // edi
  int v10; // eax
  LPOLESTR *v11; // eax
  void *v13; // esi
  int (__thiscall *v14)(_DWORD, void *, int, unsigned __int16 **); // edi
  void *v15; // eax
  struct IShellItem *v16; // [esp+0h] [ebp-4Ch]
  unsigned int v17; // [esp+0h] [ebp-4Ch]
  char *v18; // [esp+4h] [ebp-48h]
  const char *v19; // [esp+4h] [ebp-48h]
  int v20; // [esp+8h] [ebp-44h]
  IID rclsid; // [esp+14h] [ebp-38h] BYREF
  unsigned __int16 *v22; // [esp+24h] [ebp-28h] BYREF
  int v23; // [esp+28h] [ebp-24h]
  int v24; // [esp+2Ch] [ebp-20h]
  unsigned __int16 *v25; // [esp+30h] [ebp-1Ch] BYREF
  int v26; // [esp+34h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+38h] [ebp-14h] BYREF
  int v28; // [esp+48h] [ebp-4h]

  *a3 = 0;
  if ( *((_BYTE *)this + 56) )
    v4 = -1;
  else
    v4 = *((_DWORD *)this + 12);
  v5 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady((LPTHREAD_START_ROUTINE)this, v4);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    ppv[0] = 0;
    v28 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppv);
    v7 = (void *)SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v6 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v7,
        (unsigned int)v16,
        v18,
        v20);
LABEL_16:
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(ppv);
      return v6;
    }
    v25 = 0;
    LOBYTE(v28) = 1;
    v8 = ppv[0];
    v9 = *(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv[0] + 20);
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25);
    v9(v9, v8, -2147123200, v10);
    v22 = 0;
    v23 = 0;
    v24 = 0;
    LOBYTE(v28) = 2;
    if ( GetKnownFolderId(v16, (struct _GUID *)v18) < 0 )
    {
      v13 = ppv[0];
      v14 = *(int (__thiscall **)(_DWORD, void *, int, unsigned __int16 **))(*(_DWORD *)ppv[0] + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
      v23 = -1;
      v24 = -1;
      v15 = (void *)v14(v14, v13, -2147319808, &v22);
      v6 = v15;
      if ( (int)v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v15,
          v17,
          v19,
          v20);
        goto LABEL_15;
      }
    }
    else
    {
      v26 = 0;
      LOBYTE(v28) = 3;
      v11 = (LPOLESTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
      v6 = (void *)StringFromCLSID(&rclsid, v11);
      if ( (int)v6 < 0
        || (v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &v22,
                           L"::%s",
                           v26),
            (int)v6 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v6,
          v17,
          v19,
          v20);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v26);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v22);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v25);
        goto LABEL_16;
      }
      LOBYTE(v28) = 2;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v26);
    }
    v6 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(this, v25, v22, a3);
    if ( (int)v6 >= 0 )
      v6 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
    v5,
    (unsigned int)v16,
    v18,
    v20);
  return v6;
}
