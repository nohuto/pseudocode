/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     ??$?8$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@0@$$T@Z @ 0x6993726C (--$-8$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x69937273 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBGI@Z @ 0x69937D66 (-make_cotaskmem_string_nothrow@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAG.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAPAUHSTRING__@@1PAW4RuntimeBehavior@AppModel@@PAW4TrustLevel@8@@Z @ 0x699A3167 (-GetAppLaunchInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?GetAddressOf@HString@Wrappers@WRL@Microsoft@@QAEPAPAUHSTRING__@@XZ @ 0x69A6E040 (-GetAddressOf@HString@Wrappers@WRL@Microsoft@@QAEPAPAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z @ 0x69A6E5E7 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YG?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x69C7109B (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YG-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ @ 0x69C71226 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAPAUHSTRING__@@1@Z @ 0x69C71A91 (-GetAppPackageInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@W.c)
 */

int __thiscall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        struct NewMenuEntry **a5)
{
  int *v5; // edi
  int *cotaskmem_string_nothrow; // eax
  int AppPackageInfo; // esi
  HSTRING *AddressOf; // eax
  int *v9; // eax
  HSTRING *v10; // eax
  int *v11; // eax
  HSTRING *v12; // eax
  int *v13; // eax
  HSTRING *v14; // esi
  HSTRING *v15; // eax
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v16; // ebx
  void *AppLaunchInfo; // eax
  HSTRING *v18; // ecx
  int *v19; // eax
  int *v20; // eax
  HSTRING *v21; // esi
  HSTRING *v22; // eax
  StateRepoNewMenuCache *v23; // ecx
  int *v24; // eax
  int *v25; // eax
  struct IInspectable *v27; // [esp+0h] [ebp-68h]
  struct IInspectable *v28; // [esp+0h] [ebp-68h]
  struct IInspectable *v29; // [esp+0h] [ebp-68h]
  const unsigned __int16 *v30; // [esp+4h] [ebp-64h]
  const char *v31; // [esp+4h] [ebp-64h]
  const unsigned __int16 *v32; // [esp+4h] [ebp-64h]
  HSTRING *v33; // [esp+8h] [ebp-60h]
  HSTRING *v34; // [esp+8h] [ebp-60h]
  HSTRING *v35; // [esp+8h] [ebp-60h]
  int v36; // [esp+14h] [ebp-54h] BYREF
  int v37; // [esp+18h] [ebp-50h] BYREF
  int v38; // [esp+1Ch] [ebp-4Ch] BYREF
  int v39; // [esp+20h] [ebp-48h] BYREF
  int v40; // [esp+24h] [ebp-44h] BYREF
  int v41; // [esp+28h] [ebp-40h] BYREF
  int v42; // [esp+2Ch] [ebp-3Ch] BYREF
  TrustLevel v43; // [esp+30h] [ebp-38h] BYREF
  int v44; // [esp+34h] [ebp-34h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v45; // [esp+38h] [ebp-30h] BYREF
  unsigned int v46; // [esp+3Ch] [ebp-2Ch] BYREF
  HSTRING v47; // [esp+40h] [ebp-28h] BYREF
  HSTRING v48; // [esp+44h] [ebp-24h] BYREF
  HSTRING v49; // [esp+48h] [ebp-20h] BYREF
  HSTRING v50; // [esp+4Ch] [ebp-1Ch] BYREF
  HSTRING v51; // [esp+50h] [ebp-18h] BYREF
  HSTRING v52[4]; // [esp+54h] [ebp-14h] BYREF
  int v53; // [esp+64h] [ebp-4h]

  v45 = a3;
  *a5 = 0;
  wil::make_unique_nothrow<NewMenuEntry,>((NewMenuEntry **)&v46);
  v53 = 0;
  v5 = (int *)v46;
  if ( v46 )
  {
    cotaskmem_string_nothrow = (int *)wil::make_cotaskmem_string_nothrow(&v42, -1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v5,
      cotaskmem_string_nothrow);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v42);
    if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5) )
    {
      v47 = 0;
      LOBYTE(v53) = 1;
      AddressOf = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v47);
      if ( StateRepoHelpers::LookupStringInPropertySet(
             L"@ShellNewDisplayName",
             a4,
             (StateRepoHelpers *)AddressOf,
             v27,
             v30,
             v33) >= 0 )
      {
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v47, 0);
        v9 = (int *)wil::make_cotaskmem_string_nothrow(&v41, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 1,
          v9);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v41);
        if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5 + 1) )
        {
          AppPackageInfo = -2147024882;
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (void *)0x8007000E,
            (unsigned int)v28,
            v31,
            (int)v34);
LABEL_28:
          Microsoft::WRL::Wrappers::HString::~HString(&v47);
          goto LABEL_29;
        }
      }
      v52[0] = 0;
      LOBYTE(v53) = 2;
      v10 = Microsoft::WRL::Wrappers::HString::GetAddressOf(v52);
      if ( StateRepoHelpers::LookupStringInPropertySet(
             L"@ShellNewFileName",
             a4,
             (StateRepoHelpers *)v10,
             v28,
             (const unsigned __int16 *)v31,
             v34) < 0 )
      {
        v12 = Microsoft::WRL::Wrappers::HString::GetAddressOf(v52);
        if ( StateRepoHelpers::LookupStringInPropertySet(
               L"@ShellNewCommandParameters",
               a4,
               (StateRepoHelpers *)v12,
               v29,
               v32,
               v35) < 0 )
        {
          AppPackageInfo = -2146958844;
          goto LABEL_26;
        }
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(v52, 0);
        v13 = (int *)wil::make_cotaskmem_string_nothrow(&v39, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 4,
          v13);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v39);
        if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5 + 4) )
        {
LABEL_12:
          AppPackageInfo = -2147024882;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (void *)AppPackageInfo,
            (unsigned int)v29,
            (const char *)v32,
            (int)v35);
          goto LABEL_27;
        }
        v50 = 0;
        v51 = 0;
        LOBYTE(v53) = 4;
        v44 = 0;
        v43 = BaseTrust;
        v14 = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v51);
        v15 = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v50);
        v16 = v45;
        AppLaunchInfo = (void *)StateRepoNewMenuCache::GetAppLaunchInfo(
                                  (StateRepoNewMenuCache *)&v44,
                                  v45,
                                  v15,
                                  v14,
                                  (enum AppModel::RuntimeBehavior *)&v44,
                                  &v43);
        AppPackageInfo = (int)AppLaunchInfo;
        if ( (int)AppLaunchInfo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            AppLaunchInfo,
            (unsigned int)v29,
            (const char *)v32,
            (int)v35);
          Microsoft::WRL::Wrappers::HString::~HString(&v51);
          v18 = &v50;
LABEL_24:
          Microsoft::WRL::Wrappers::HString::~HString(v18);
LABEL_27:
          Microsoft::WRL::Wrappers::HString::~HString(v52);
          goto LABEL_28;
        }
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v50, 0);
        v19 = (int *)wil::make_cotaskmem_string_nothrow(&v45, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 5,
          v19);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v45);
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v51, 0);
        v20 = (int *)wil::make_cotaskmem_string_nothrow(&v38, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 6,
          v20);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v38);
        v5[7] = v44;
        v5[8] = v43;
        Microsoft::WRL::Wrappers::HString::~HString(&v51);
        Microsoft::WRL::Wrappers::HString::~HString(&v50);
      }
      else
      {
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(v52, 0);
        v11 = (int *)wil::make_cotaskmem_string_nothrow(&v40, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 2,
          v11);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v40);
        if ( wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5 + 2) )
          goto LABEL_12;
        v16 = v45;
      }
      v48 = 0;
      v49 = 0;
      LOBYTE(v53) = 6;
      v21 = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v49);
      v22 = Microsoft::WRL::Wrappers::HString::GetAddressOf(&v48);
      AppPackageInfo = (int)StateRepoNewMenuCache::GetAppPackageInfo(v23, v16, v22, v21);
      if ( AppPackageInfo >= 0 )
      {
        Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v48, 0);
        v24 = (int *)wil::make_cotaskmem_string_nothrow(&v37, -1);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 9,
          v24);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v37);
        if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5 + 9) )
        {
          Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v49, 0);
          v25 = (int *)wil::make_cotaskmem_string_nothrow(&v36, -1);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            v5 + 3,
            v25);
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v36);
          if ( !wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v5 + 3) )
          {
            AppPackageInfo = 0;
            v46 = 0;
            *a5 = (struct NewMenuEntry *)v5;
            goto LABEL_23;
          }
        }
        AppPackageInfo = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (void *)AppPackageInfo,
        (unsigned int)v29,
        (const char *)v32,
        (int)v35);
LABEL_23:
      Microsoft::WRL::Wrappers::HString::~HString(&v49);
      v18 = &v48;
      goto LABEL_24;
    }
  }
  AppPackageInfo = -2147024882;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (void *)0x8007000E,
    (unsigned int)v27,
    (const char *)v30,
    (int)v33);
LABEL_29:
  wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>((int *)&v46);
  return AppPackageInfo;
}
