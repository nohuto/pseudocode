/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0@Z @ 0x69D093B1
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJ$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAI@Z @ 0x69BF44CE (--$_Add@$$QAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$CTSimpl.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        LPCWCH lpString1,
        const unsigned __int16 *a3)
{
  int v4; // ecx
  void *v5; // edi
  int v6; // ecx
  char **v7; // ecx
  char **v9; // ecx
  int v10; // ecx
  unsigned int v11; // [esp+0h] [ebp-74h]
  const char *v12; // [esp+4h] [ebp-70h]
  int v13; // [esp+8h] [ebp-6Ch]
  char *v14[3]; // [esp+10h] [ebp-64h] BYREF
  char *v15[3]; // [esp+1Ch] [ebp-58h] BYREF
  char *v16[3]; // [esp+28h] [ebp-4Ch] BYREF
  char *v17[3]; // [esp+34h] [ebp-40h] BYREF
  char *v18[3]; // [esp+40h] [ebp-34h] BYREF
  char *v19[3]; // [esp+4Ch] [ebp-28h] BYREF
  char *v20[6]; // [esp+58h] [ebp-1Ch] BYREF
  int v21; // [esp+70h] [ebp-4h]

  if ( CompareStringOrdinal(lpString1, -1, L"systemRoot", -1, 1) == 2 )
  {
    memset(v19, 0, sizeof(v19));
    v21 = 1;
    memset(v20, 0, 12);
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v19,
                   L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
                   0xFFFFFFFF);
    if ( (int)v5 < 0
      || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                         (_DWORD *)this + 27,
                         (int *)v19,
                         v4),
          (int)v5 < 0)
      || (v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v20,
                         L"::{679f85cb-0220-4080-b29b-5540cc05aab6}",
                         0xFFFFFFFF),
          (int)v5 < 0)
      || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                         (_DWORD *)this + 27,
                         (int *)v20,
                         v6),
          (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v5,
        v11,
        v12,
        v13);
      LOBYTE(v21) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      v21 = 3;
      v7 = v19;
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
      return (int)v5;
    }
    *((_BYTE *)this + 125) = 1;
    LOBYTE(v21) = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    v21 = 5;
    v9 = v19;
    goto LABEL_35;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"syncRoot", -1, 1) != 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      3u,
      v10);
    if ( CompareStringOrdinal(lpString1, -1, L"documents", -1, 1) == 2 )
    {
      memset(v17, 0, sizeof(v17));
      v21 = 9;
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v17,
                     L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}",
                     0xFFFFFFFF);
      if ( (int)v5 < 0
        || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                           (_DWORD *)this + 27,
                           (int *)v17,
                           (int)this + 108),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v5,
          v11,
          v12,
          v13);
        v21 = 10;
        v7 = v17;
        goto LABEL_7;
      }
      *((_BYTE *)this + 125) = 1;
      v21 = 11;
      v9 = v17;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"pictures", -1, 1) == 2 )
    {
      memset(v16, 0, sizeof(v16));
      v21 = 12;
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v16,
                     L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}",
                     0xFFFFFFFF);
      if ( (int)v5 < 0
        || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                           (_DWORD *)this + 27,
                           (int *)v16,
                           (int)this + 108),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v5,
          v11,
          v12,
          v13);
        v21 = 13;
        v7 = v16;
        goto LABEL_7;
      }
      *((_BYTE *)this + 125) = 1;
      v21 = 14;
      v9 = v16;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"desktop", -1, 1) == 2 )
    {
      memset(v15, 0, sizeof(v15));
      v21 = 15;
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v15,
                     L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
                     0xFFFFFFFF);
      if ( (int)v5 < 0
        || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                           (_DWORD *)this + 27,
                           (int *)v15,
                           (int)this + 108),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v5,
          v11,
          v12,
          v13);
        v21 = 16;
        v7 = v15;
        goto LABEL_7;
      }
      *((_BYTE *)this + 125) = 1;
      v21 = 17;
      v9 = v15;
    }
    else
    {
      if ( CompareStringOrdinal(lpString1, -1, L"desktopSubFolder", -1, 1) != 2 )
        goto LABEL_36;
      memset(v14, 0, sizeof(v14));
      v21 = 18;
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v14,
                     L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
                     0xFFFFFFFF);
      if ( (int)v5 < 0
        || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                           (_DWORD *)this + 27,
                           (int *)v14,
                           (int)this + 108),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v5,
          v11,
          v12,
          v13);
        v21 = 19;
        v7 = v14;
        goto LABEL_7;
      }
      *((_WORD *)this + 62) = 257;
      v21 = 20;
      v9 = v14;
    }
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v9);
    return 0;
  }
  if ( a3 )
  {
    memset(v18, 0, sizeof(v18));
    v21 = 6;
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v18,
                   a3,
                   0xFFFFFFFF);
    if ( (int)v5 < 0
      || (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                         (_DWORD *)this + 27,
                         (int *)v18,
                         (int)this + 108),
          (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v5,
        v11,
        v12,
        v13);
      v21 = 7;
      v7 = v18;
      goto LABEL_7;
    }
    v21 = 8;
    v9 = v18;
    goto LABEL_35;
  }
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
    (void *)0x80070057,
    v11,
    v12,
    v13);
  return -2147024809;
}
