/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x18059F9A8
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1805A0F6C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18043DE70 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805A2DF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        char *a3)
{
  int v6; // eax
  int v7; // edi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  _QWORD *v24; // rsi
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  _QWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // [rsp+30h] [rbp-40h] BYREF
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int64 v46; // [rsp+40h] [rbp-30h]
  __int64 v47; // [rsp+48h] [rbp-28h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h]
  __int64 v49; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v44,
           (char *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = (unsigned int)v6;
      v9 = 309LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      return (unsigned int)v7;
    }
    v10 = *((_QWORD *)this + 26);
    if ( v10 == *((_QWORD *)this + 28)
      && (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                 (__int64)this + 200,
                 v10 + 1),
          v7 < 0) )
    {
      v9 = 310LL;
    }
    else
    {
      v11 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v11 )
      {
        v11[1] = v45;
        v11[2] = v46;
        v12 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v11 = v12;
      }
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v47,
              (char *)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v8 = (unsigned int)v13;
        v9 = 311LL;
        goto LABEL_19;
      }
      v14 = *((_QWORD *)this + 26);
      if ( v14 != *((_QWORD *)this + 28)
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (__int64)this + 200,
                   v14 + 1),
            v7 >= 0) )
      {
        v15 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
        if ( v15 )
        {
          v15[1] = v48;
          v15[2] = v49;
          v16 = v47;
          v47 = 0LL;
          v49 = 0LL;
          v48 = 0LL;
          *v15 = v16;
        }
        *((_BYTE *)this + 233) = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        return 0LL;
      }
      v9 = 312LL;
    }
    v8 = (unsigned int)v7;
    goto LABEL_19;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    LOBYTE(v19) = 3;
    LOBYTE(v18) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v18,
      v19);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v44,
              (char *)L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v28;
      if ( v28 < 0 )
      {
        v22 = (unsigned int)v28;
        v23 = 328LL;
        goto LABEL_69;
      }
      v29 = *((_QWORD *)this + 26);
      if ( v29 == *((_QWORD *)this + 28) )
      {
        v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
               (__int64)this + 200,
               v29 + 1);
        if ( v7 < 0 )
        {
          v22 = (unsigned int)v7;
          v23 = 329LL;
          goto LABEL_69;
        }
      }
      v30 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v30 )
      {
        v30[1] = v45;
        v30[2] = v46;
        v31 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v30 = v31;
      }
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v44,
              (char *)L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v32;
      if ( v32 < 0 )
      {
        v22 = (unsigned int)v32;
        v23 = 335LL;
        goto LABEL_69;
      }
      v33 = *((_QWORD *)this + 26);
      if ( v33 == *((_QWORD *)this + 28) )
      {
        v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
               (__int64)this + 200,
               v33 + 1);
        if ( v7 < 0 )
        {
          v22 = (unsigned int)v7;
          v23 = 336LL;
          goto LABEL_69;
        }
      }
      v34 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v34 )
      {
        v34[1] = v45;
        v34[2] = v46;
        v35 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v34 = v35;
      }
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
        {
          v20 = 356LL;
          goto LABEL_72;
        }
        v44 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v44,
                (char *)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v40;
        if ( v40 >= 0 )
        {
          v41 = *((_QWORD *)this + 26);
          if ( v41 != *((_QWORD *)this + 28)
            || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                       (__int64)this + 200,
                       v41 + 1),
                v7 >= 0) )
          {
            v42 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
            if ( v42 )
            {
              v42[1] = v45;
              v42[2] = v46;
              v43 = v44;
              v44 = 0LL;
              v46 = 0LL;
              v45 = 0LL;
              *v42 = v43;
            }
            *((_WORD *)this + 116) = 257;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            return 0LL;
          }
          v22 = (unsigned int)v7;
          v23 = 350LL;
        }
        else
        {
          v22 = (unsigned int)v40;
          v23 = 349LL;
        }
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        return (unsigned int)v7;
      }
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v44,
              (char *)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v36;
      if ( v36 < 0 )
      {
        v22 = (unsigned int)v36;
        v23 = 342LL;
        goto LABEL_69;
      }
      v37 = *((_QWORD *)this + 26);
      if ( v37 == *((_QWORD *)this + 28) )
      {
        v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
               (__int64)this + 200,
               v37 + 1);
        if ( v7 < 0 )
        {
          v22 = (unsigned int)v7;
          v23 = 343LL;
          goto LABEL_69;
        }
      }
      v38 = (_QWORD *)(*((_QWORD *)this + 25) + 24 * (*((_QWORD *)this + 26))++);
      if ( v38 )
      {
        v38[1] = v45;
        v38[2] = v46;
        v39 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v38 = v39;
      }
    }
    *((_BYTE *)this + 233) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    return 0LL;
  }
  if ( a3 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v44,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v21;
    if ( v21 >= 0 )
    {
      v24 = (_QWORD *)((char *)this + 200);
      v25 = v24[1];
      if ( v25 != v24[3]
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (__int64)v24,
                   v25 + 1),
            v7 >= 0) )
      {
        v26 = (_QWORD *)(*v24 + 24 * v24[1]++);
        if ( v26 )
        {
          v26[1] = v45;
          v26[2] = v46;
          v27 = v44;
          v44 = 0LL;
          v46 = 0LL;
          v45 = 0LL;
          *v26 = v27;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        return 0LL;
      }
      v22 = (unsigned int)v7;
      v23 = 321LL;
    }
    else
    {
      v22 = (unsigned int)v21;
      v23 = 320LL;
    }
    goto LABEL_69;
  }
  v20 = 318LL;
LABEL_72:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
