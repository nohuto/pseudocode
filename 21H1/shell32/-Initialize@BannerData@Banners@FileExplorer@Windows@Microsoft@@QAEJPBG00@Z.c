/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG00@Z @ 0x69D09F50
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6D28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@details@wil@@QAE.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x69B5A24A (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v5; // eax
  void *v6; // esi
  signed int v8; // edi
  void *v9; // eax
  signed int v10; // esi
  int v11; // ecx
  void *v12; // eax
  uintptr_t v13; // [esp-Ch] [ebp-48h]
  unsigned int v14; // [esp+0h] [ebp-3Ch]
  const char *v15; // [esp+4h] [ebp-38h]
  int v16; // [esp+8h] [ebp-34h]
  LPVOID v18[6]; // [esp+20h] [ebp-1Ch] BYREF
  int v19; // [esp+38h] [ebp-4h]

  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)this + 2,
                 a2,
                 0xFFFFFFFF);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v5,
      v14,
      v15,
      v16);
    return v6;
  }
  v8 = 0;
  memset(v18, 0, 12);
  v19 = 0;
  v9 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)v18,
                 (int)L"%s\\%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
                 a2,
                 a4);
  v10 = (signed int)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v9,
      v14,
      v15,
      v16);
LABEL_10:
    v8 = v10;
    goto LABEL_11;
  }
  *((LPVOID *)&v13 + 1) = v18[0];
  LODWORD(v13) = -2147483647;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          v13,
          L"contentId");
  if ( v10 < 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersRegistryTesting>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::GetImpl'::`2'::impl,
      0,
      v11,
      v11);
    goto LABEL_10;
  }
  v12 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
                  this,
                  *((const unsigned __int16 **)this + 5),
                  a3);
  v10 = (signed int)v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v12,
      v14,
      v15,
      v16);
    goto LABEL_10;
  }
LABEL_11:
  v19 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v18);
  return (void *)v8;
}
