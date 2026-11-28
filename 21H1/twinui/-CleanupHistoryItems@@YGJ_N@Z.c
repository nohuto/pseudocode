/*
 * XREFs of ?CleanupHistoryItems@@YGJ_N@Z @ 0x103DEA8D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd406baf2fb6599d331cd55c0ccc1041___::Run @ 0x103DFEB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bd406baf2fb6599d331cd55c0ccc1041___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?UADeleteEntry@@YGJPBU_GUID@@PBG@Z @ 0x1021353E (-UADeleteEntry@@YGJPBU_GUID@@PBG@Z.c)
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QBEJABVCCompareHistoryItems@@ABV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PAI@Z @ 0x103DE76A (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCHistoryItem@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x103DE970 (--$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCH.c)
 */

HRESULT __stdcall CleanupHistoryItems()
{
  unsigned __int32 v0; // edi
  HRESULT RoomAt; // ebx
  WCHAR *FirstFile; // esi
  CHistoryItem *v3; // esi
  int v4; // ecx
  int *v5; // eax
  unsigned int v6; // esi
  bool v7; // cf
  char *v8; // ebx
  int v9; // ecx
  size_t v11; // [esp-Ch] [ebp-4ACh]
  size_t v12; // [esp-Ch] [ebp-4ACh]
  size_t v13; // [esp-8h] [ebp-4A8h]
  const WCHAR *v14; // [esp+0h] [ebp-4A0h]
  const WCHAR *v15; // [esp+0h] [ebp-4A0h]
  CHistoryItem *v16; // [esp+10h] [ebp-490h] BYREF
  CHistoryItem *v17; // [esp+14h] [ebp-48Ch] BYREF
  HRESULT v18; // [esp+18h] [ebp-488h]
  WCHAR *v19; // [esp+1Ch] [ebp-484h]
  PWSTR ppszPath; // [esp+20h] [ebp-480h] BYREF
  int v21; // [esp+24h] [ebp-47Ch]
  int v22; // [esp+28h] [ebp-478h]
  unsigned int v23; // [esp+2Ch] [ebp-474h] BYREF
  char *v24; // [esp+30h] [ebp-470h] BYREF
  unsigned __int32 v25; // [esp+34h] [ebp-46Ch]
  int v26; // [esp+38h] [ebp-468h]
  int v27; // [esp+3Ch] [ebp-464h]
  _WIN32_FIND_DATAW FindFileData; // [esp+40h] [ebp-460h] BYREF
  WCHAR pszPathOut[262]; // [esp+290h] [ebp-210h] BYREF

  v0 = 0;
  ppszPath = 0;
  v21 = 0;
  v22 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v21 = -1;
  v22 = -1;
  RoomAt = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0, &ppszPath);
  if ( RoomAt >= 0 )
  {
    HIDWORD(v11) = ppszPath;
    LODWORD(v11) = 260;
    RoomAt = PathCchCombine(pszPathOut, v11, L"*.lnk", v14);
    v18 = RoomAt;
    if ( RoomAt >= 0 )
    {
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      FirstFile = (WCHAR *)FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0, 0);
      v19 = FirstFile;
      if ( FirstFile != (WCHAR *)-1 )
      {
        do
        {
          v17 = 0;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
          RoomAt = Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
                     &v17,
                     (const unsigned __int16 *)FindFileData.cFileName,
                     &FindFileData.ftCreationTime);
          v18 = RoomAt;
          if ( RoomAt >= 0 )
          {
            v3 = v17;
            v16 = v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
              (int *)&v24,
              v4,
              (int)&v16,
              &v23);
            RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
                       (unsigned int *)&v24,
                       v23);
            v18 = RoomAt;
            if ( RoomAt >= 0 )
            {
              v5 = (int *)&v24[4 * v23];
              if ( v5 )
              {
                *v5 = 0;
                if ( v5 != (int *)&v16 )
                {
                  *v5 = (int)v3;
                  v16 = 0;
                }
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
            FirstFile = v19;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
        }
        while ( RoomAt >= 0 && FindNextFileW(FirstFile, &FindFileData) );
        FindClose(FirstFile);
        v0 = v25;
      }
      if ( RoomAt >= 0 )
      {
        v6 = 950;
        v7 = v0 < 0x3B6;
        if ( v0 > 0x3B6 )
        {
          v8 = v24;
          do
          {
            HIDWORD(v12) = ppszPath;
            v19 = *(WCHAR **)(*(_DWORD *)&v8[4 * v6] + 24);
            LODWORD(v12) = 260;
            if ( PathCchCombine(pszPathOut, v12, v19, v15) >= 0 )
            {
              UADeleteEntry(v9, (int)v19);
              HIDWORD(v13) = L".lnk";
              LODWORD(v13) = 260;
              if ( PathCchAddExtension(pszPathOut, v13, v15) >= 0 )
                DeleteFileW(pszPathOut);
            }
            ++v6;
          }
          while ( v6 < v0 );
          RoomAt = v18;
          v7 = v0 < 0x3B6;
        }
        if ( !v7 )
          v0 = 950;
        _InterlockedExchange(&dword_10441950, v0);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&v24);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return RoomAt;
}
