/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplatesByTime@@ABV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PAI@Z @ 0x10202CB9 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateFile@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x10202FEA (--$MakeAndInitialize@VCTemplateFile@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVC.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

void __thiscall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  HANDLE v7; // esi
  int v8; // edi
  const FILETIME *v9; // edi
  int v10; // ecx
  const FILETIME **v11; // eax
  unsigned int v12; // esi
  RTL_SRWLOCK *v13; // esi
  RTL_SRWLOCK *v14; // esi
  size_t v15; // [esp-Ch] [ebp-4B4h]
  size_t v16; // [esp-Ch] [ebp-4B4h]
  const WCHAR *v17; // [esp+0h] [ebp-4A8h]
  const WCHAR *v18; // [esp+0h] [ebp-4A8h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-4A4h]
  _DWORD *v20; // [esp+10h] [ebp-498h] BYREF
  unsigned int v21; // [esp+14h] [ebp-494h]
  int v22; // [esp+18h] [ebp-490h]
  int v23; // [esp+1Ch] [ebp-48Ch]
  RTL_SRWLOCK *v24; // [esp+20h] [ebp-488h]
  RTL_SRWLOCK *v25; // [esp+24h] [ebp-484h]
  HANDLE hFindFile; // [esp+28h] [ebp-480h]
  unsigned int v27; // [esp+2Ch] [ebp-47Ch] BYREF
  PWSTR ppszPath; // [esp+30h] [ebp-478h] BYREF
  int v29; // [esp+34h] [ebp-474h]
  int v30; // [esp+38h] [ebp-470h]
  int RoomAt; // [esp+3Ch] [ebp-46Ch]
  const FILETIME *v32; // [esp+40h] [ebp-468h] BYREF
  const FILETIME *v33; // [esp+44h] [ebp-464h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+48h] [ebp-460h] BYREF
  WCHAR pszPathOut[262]; // [esp+298h] [ebp-210h] BYREF

  v24 = this;
  v1 = TryAcquireSRWLockExclusive(this + 21) != 0 ? &this[21] : 0;
  v25 = v1;
  if ( !v1 )
    return;
  v2 = 0;
  ppszPath = 0;
  v29 = 0;
  v30 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v29 = -1;
  v30 = -1;
  v3 = 1000;
  if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0, &ppszPath) >= 0 )
  {
    HIDWORD(v15) = ppszPath;
    LODWORD(v15) = 260;
    if ( PathCchCombine(pszPathOut, v15, L"*.dll", v17) >= 0 )
    {
      hFindFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0, 0);
      if ( hFindFile == (HANDLE)-1 )
      {
        LastError = GetLastError();
        v5 = LastError < 0;
        if ( LastError <= 0 )
          goto LABEL_9;
        v6 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v6 = 0;
      }
      v5 = v6 < 0;
LABEL_9:
      if ( !v5 )
      {
        v7 = hFindFile;
        do
        {
          v32 = 0;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &v32,
                 (unsigned __int16 *)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime.dwLowDateTime);
          if ( v8 >= 0 )
          {
            v9 = v32;
            v33 = v32;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v33);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v20,
              v10,
              &v33,
              &v27);
            RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(v27);
            if ( RoomAt >= 0 )
            {
              v11 = (const FILETIME **)&v20[v27];
              if ( v11 )
              {
                *v11 = 0;
                if ( v11 != &v33 )
                {
                  v33 = 0;
                  *v11 = v9;
                }
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
            v8 = RoomAt;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
        }
        while ( v8 >= 0 && FindNextFileW(v7, &FindFileData) );
        FindClose(v7);
        v1 = v25;
        v5 = v8 < 0;
        v2 = v21;
        if ( !v5 && v21 > 0x3E8 )
        {
          v12 = 1000;
          do
          {
            HIDWORD(v16) = ppszPath;
            LODWORD(v16) = 260;
            if ( PathCchCombine(pszPathOut, v16, *(PCWSTR *)(v20[v12] + 12), v18) >= 0
              && StringCchCatW(260, L".dll", (unsigned int)v18, v19) >= 0 )
            {
              DeleteFileW(pszPathOut);
            }
            ++v12;
          }
          while ( v12 < v2 );
          v1 = v25;
        }
      }
    }
  }
  ReleaseSRWLockExclusive(v1);
  v13 = v24 + 22;
  RoomAt = (int)&v24[22];
  AcquireSRWLockExclusive(v24 + 22);
  if ( v2 > 0x3E8 )
  {
    v14 = v24;
    do
      TemplateDownloadHelpers::RemoveTemplateFromArray(&v14[23].Ptr, *(const WCHAR **)(v20[v3++] + 12));
    while ( v3 < v2 );
    v13 = (RTL_SRWLOCK *)RoomAt;
  }
  if ( v13 )
    ReleaseSRWLockExclusive(v13);
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
}
