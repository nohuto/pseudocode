/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UAGJPBGPAPAG@Z @ 0x101F8E40 (-LoadTemplateContent@CConnectedSearchShellService@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@YGJPAPAVCTemplateCacheEntry@CTemplateDownloader@@ABQBG@Z @ 0x10202EFB (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102048F6 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102052B7 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020572D (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

int __thiscall CTemplateDownloader::LoadTemplateContent(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const WCHAR *v3; // esi
  int FilePathForDownloadedLocalTemplate; // edi
  bool v5; // bl
  _DWORD *v6; // edx
  int v7; // eax
  TemplateDownloadHelpers *v8; // ebx
  int v9; // ecx
  int v10; // ecx
  size_t v12; // [esp-Ch] [ebp-25Ch]
  unsigned __int16 *v13; // [esp-4h] [ebp-254h]
  const WCHAR *v14; // [esp+0h] [ebp-250h]
  unsigned int v15; // [esp+0h] [ebp-250h]
  TemplateDownloadHelpers *v16; // [esp+0h] [ebp-250h]
  bool v17; // [esp+0h] [ebp-250h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-24Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-24Ch]
  bool v20; // [esp+4h] [ebp-24Ch]
  unsigned __int16 **v21; // [esp+8h] [ebp-248h]
  unsigned __int16 **v22; // [esp+8h] [ebp-248h]
  const WCHAR *v23[3]; // [esp+Ch] [ebp-244h] BYREF
  TemplateDownloadHelpers *v24; // [esp+18h] [ebp-238h]
  _DWORD *v25; // [esp+1Ch] [ebp-234h] BYREF
  int v26; // [esp+20h] [ebp-230h] BYREF
  unsigned __int16 *v27; // [esp+24h] [ebp-22Ch] BYREF
  int v28; // [esp+28h] [ebp-228h] BYREF
  LPCWCH v29; // [esp+2Ch] [ebp-224h] BYREF
  PCWSTR pszPathIn; // [esp+30h] [ebp-220h]
  unsigned __int16 *v31; // [esp+34h] [ebp-21Ch] BYREF
  int v32; // [esp+38h] [ebp-218h]
  int v33; // [esp+3Ch] [ebp-214h]
  bool v34; // [esp+43h] [ebp-20Dh]
  WCHAR pszPathOut[260]; // [esp+44h] [ebp-20Ch] BYREF

  pszPathIn = (PCWSTR)a2;
  v27 = (unsigned __int16 *)a2;
  v3 = this;
  v24 = (TemplateDownloadHelpers *)a3;
  v29 = this;
  *a3 = 0;
  v34 = 0;
  v28 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
                                         &v28,
                                         &v27);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 22);
    v26 = v28;
    v27 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v26);
    v25 = v3 + 86;
    v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
           (_DWORD *)v3 + 43,
           (int)&v26,
           (int)&v26,
           (unsigned int *)&v27) != -2147319765;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    if ( v5 )
    {
      v13 = v27;
      v34 = 1;
      v6 = *(_DWORD **)(*v25 + 4 * (_DWORD)v27);
      v7 = v6[6];
      v6[6] = 0;
      v6[8] = 0;
      v6[7] = 0;
      v8 = v24;
      *(_DWORD *)v24 = v7;
      CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(v13);
      v3 = v29;
    }
    else
    {
      v8 = v24;
    }
    if ( v3 != (const WCHAR *)-88 )
      ReleaseSRWLockExclusive((PSRWLOCK)v3 + 22);
    if ( !v34 )
    {
      memset(v23, 0, sizeof(v23));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (int)v23,
                                             (int)L"!%s",
                                             pszPathIn);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v29 = pszPathIn;
        v34 = CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                (_DWORD *)v3 + 7,
                v9,
                &v29,
                (unsigned int *)&v25) == -2147319765;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
        v32 = -1;
        v33 = -1;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               v23[0],
                                               &v31);
        if ( FilePathForDownloadedLocalTemplate >= 0
          && (v34
           || TemplateDownloadHelpers::LoadXamlFromDll(
                (TemplateDownloadHelpers *)*((unsigned __int8 *)v3 + 81),
                v8,
                (bool)v14,
                (bool)v18,
                v21) < 0) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
          v32 = -1;
          v33 = -1;
          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                 pszPathIn,
                                                 &v31);
          if ( FilePathForDownloadedLocalTemplate >= 0
            && (v34
             || TemplateDownloadHelpers::LoadXamlFromDll(
                  (TemplateDownloadHelpers *)*((unsigned __int8 *)v3 + 81),
                  v8,
                  (bool)v14,
                  (bool)v18,
                  v21) < 0) )
          {
            HIDWORD(v12) = *((_DWORD *)v3 + 11);
            LODWORD(v12) = 260;
            FilePathForDownloadedLocalTemplate = PathCchCombine(pszPathOut, v12, pszPathIn, v14);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              FilePathForDownloadedLocalTemplate = StringCchCatW(260, L".xaml", v15, v18);
              if ( FilePathForDownloadedLocalTemplate >= 0 )
              {
                v29 = pszPathIn;
                if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                       (_DWORD *)v3 + 27,
                       v10,
                       &v29,
                       (unsigned int *)&v25) == -2147319765
                  || TemplateDownloadHelpers::LoadXamlFromXamlFile(v16, v19, v21) < 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
                  v32 = -1;
                  v33 = -1;
                  FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                         v23[0],
                                                         &v31);
                  if ( FilePathForDownloadedLocalTemplate >= 0
                    && TemplateDownloadHelpers::LoadXamlFromDll(
                         (TemplateDownloadHelpers *)*((unsigned __int8 *)v3 + 81),
                         v8,
                         (bool)v16,
                         (bool)v19,
                         v21) < 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
                    v32 = -1;
                    v33 = -1;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           pszPathIn,
                                                           &v31);
                    if ( FilePathForDownloadedLocalTemplate >= 0 )
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                             (TemplateDownloadHelpers *)*((unsigned __int8 *)v3 + 81),
                                                             v8,
                                                             v17,
                                                             v20,
                                                             v22);
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  return FilePathForDownloadedLocalTemplate;
}
