/*
 * XREFs of ?AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z @ 0x10203A82
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@YGJPAPAVCTemplateCacheEntry@CTemplateDownloader@@ABQBG@Z @ 0x10202EFB (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YGJKPBDPAPAG@Z @ 0x10203D94 (-ConvertFromUtf8@TemplateDownloadHelpers@@YGJKPBDPAPAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

int __thiscall CTemplateDownloader::AddTemplateToInMemoryCache(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int8 *a3,
        unsigned int a4)
{
  int RoomAt; // edi
  RTL_SRWLOCK *v6; // esi
  bool v7; // bl
  _DWORD *v8; // esi
  int v9; // edi
  int v10; // esi
  RTL_SRWLOCK *v11; // ebx
  int v12; // ecx
  int *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-30h]
  const char *v16; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v17; // [esp+8h] [ebp-28h]
  int v18; // [esp+Ch] [ebp-24h] BYREF
  int v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  RTL_SRWLOCK *v21; // [esp+18h] [ebp-18h]
  RTL_SRWLOCK *v22; // [esp+1Ch] [ebp-14h]
  unsigned int v23; // [esp+20h] [ebp-10h] BYREF
  int v24; // [esp+24h] [ebp-Ch] BYREF
  int v25; // [esp+28h] [ebp-8h] BYREF
  int v26; // [esp+2Ch] [ebp-4h] BYREF

  v22 = this;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  v19 = -1;
  v20 = -1;
  RoomAt = TemplateDownloadHelpers::ConvertFromUtf8((TemplateDownloadHelpers *)&v18, v15, v16, v17);
  if ( RoomAt >= 0 )
  {
    v26 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    RoomAt = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
               &v26,
               (unsigned __int16 **)&a2);
    if ( RoomAt >= 0 )
    {
      v6 = this + 22;
      v21 = this + 22;
      AcquireSRWLockExclusive(this + 22);
      v23 = 0;
      v24 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v24);
      v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
             &this[43].Ptr,
             (int)&v24,
             (int)&v24,
             &v23) == -2147319765;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      if ( v7 )
      {
        v8 = (_DWORD *)v26;
        v9 = v18;
        v18 = 0;
        v20 = 0;
        v19 = 0;
        if ( *(_DWORD *)(v26 + 24) )
          CoTaskMemFree(*(LPVOID *)(v26 + 24));
        v8[8] = -1;
        v8[7] = -1;
        v8[6] = v9;
        v10 = v26;
        v25 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v25);
        v11 = v22;
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
          &v22[43].Ptr,
          v12,
          (int)&v25,
          (unsigned int *)&v24);
        RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(v24);
        if ( RoomAt >= 0 )
        {
          v13 = (int *)((char *)v11[43].Ptr + 4 * v24);
          if ( v13 )
          {
            *v13 = 0;
            if ( v13 != &v25 )
            {
              v25 = 0;
              *v13 = v10;
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        v6 = v21;
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  return RoomAt;
}
