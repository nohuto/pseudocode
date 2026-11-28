/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z @ 0x101F7BC0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@YGJPAPAVCTemplateCacheEntry@CTemplateDownloader@@ABQBG@Z @ 0x10202EFB (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloadTask@@$$QAPAVCConnectedSearchTransport@@$$QAIAA_NAAPBG$$QAPAUIConnectedSearchLogger@@@Z @ 0x10202F68 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConn.c)
 *     ??$_Add@$$QAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PAI@Z @ 0x10203137 (--$_Add@$$QAV-$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTempl.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QAEJPBG@Z @ 0x10203972 (-AddTemplate@CTemplateDownloadTask@@QAEJPBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 *     ?_QueueDownload@CTemplateDownloader@@AAEJPAVCTemplateDownloadTask@@@Z @ 0x102062EE (-_QueueDownload@CTemplateDownloader@@AAEJPAVCTemplateDownloadTask@@@Z.c)
 */

int __thiscall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        unsigned int a3,
        bool a4,
        const unsigned __int16 *a5)
{
  _BYTE *v6; // esi
  int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // edi
  WCHAR *v10; // ecx
  int v11; // eax
  const WCHAR *v12; // eax
  struct IConnectedSearchLogger *v13; // ecx
  CTemplateDownloader *v14; // edi
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  bool v18; // zf
  CTemplateDownloader *v19; // ecx
  CTemplateDownloader *v20; // esi
  struct IConnectedSearchLogger *v21; // eax
  const WCHAR *v22; // edx
  int v23; // ecx
  unsigned __int16 **v24; // esi
  CTemplateDownloader *v25; // esi
  TemplateDownloadHelpers *v27; // [esp+0h] [ebp-48h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v28; // [esp+4h] [ebp-44h]
  const unsigned __int16 *v29; // [esp+8h] [ebp-40h]
  struct IConnectedSearchLogger *v30; // [esp+10h] [ebp-38h] BYREF
  const WCHAR *v31; // [esp+14h] [ebp-34h]
  int v32; // [esp+18h] [ebp-30h]
  int v33; // [esp+1Ch] [ebp-2Ch]
  unsigned int v34; // [esp+20h] [ebp-28h] BYREF
  PSRWLOCK SRWLock; // [esp+24h] [ebp-24h]
  _BYTE *v36; // [esp+28h] [ebp-20h]
  unsigned __int16 **v37; // [esp+2Ch] [ebp-1Ch] BYREF
  const unsigned __int16 *v38; // [esp+30h] [ebp-18h] BYREF
  struct CConnectedSearchTransport *v39; // [esp+34h] [ebp-14h] BYREF
  CTemplateDownloadTask *v40; // [esp+38h] [ebp-10h] BYREF
  CTemplateDownloader *v41; // [esp+3Ch] [ebp-Ch]
  int v42; // [esp+40h] [ebp-8h]
  CTemplateDownloadTask *v43; // [esp+44h] [ebp-4h] BYREF

  v41 = this;
  v6 = operator new[](a3);
  v36 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    goto LABEL_52;
  }
  v8 = 0;
  v37 = (unsigned __int16 **)*((_DWORD *)this + 6);
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v43 = 0;
  v38 = (const unsigned __int16 *)_InterlockedIncrement((volatile signed __int32 *)this + 4);
  v39 = (struct CConnectedSearchTransport *)*((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         &v43,
         &v39,
         (unsigned int *)&v38,
         &a4,
         &a5,
         (struct IConnectedSearchLogger **)&v37);
  if ( v7 < 0 )
    goto LABEL_51;
  v40 = v43;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v40);
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
         (unsigned int *)&v30,
         &v40,
         0);
  v42 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
  if ( v7 < 0 )
    goto LABEL_51;
  SRWLock = (PSRWLOCK)((char *)v41 + 88);
  AcquireSRWLockExclusive((PSRWLOCK)v41 + 22);
  if ( a3 )
  {
    v9 = 0;
    v10 = (WCHAR *)((char *)v41 + 92);
    v38 = (const unsigned __int16 *)((char *)v41 + 92);
    do
    {
      v37 = (unsigned __int16 **)a2[v9];
      v11 = CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              v10,
              (int)v10,
              (LPCWCH *)&v37,
              (unsigned int *)&v39);
      v10 = (WCHAR *)v38;
      v6[v9++] = v11 == -2147319765;
    }
    while ( v9 < a3 );
    v7 = v42;
  }
  if ( !a4 )
  {
    v12 = 0;
    v38 = 0;
    if ( a3 )
    {
      v13 = (struct IConnectedSearchLogger *)a2;
      v14 = v41;
      v37 = (unsigned __int16 **)a2;
      do
      {
        if ( v6[(_DWORD)v12] )
        {
          v40 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
          if ( Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
                 (int *)&v40,
                 v37) >= 0 )
          {
            v39 = v40;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v39);
            v16 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                    (_DWORD *)v14 + 43,
                    v15,
                    (int)&v39,
                    &v34);
            v6[(_DWORD)v38] = v16 == -2147319765;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
          v12 = (const WCHAR *)v38;
          v13 = (struct IConnectedSearchLogger *)v37;
        }
        v12 = (const WCHAR *)((char *)v12 + 1);
        v13 = (struct IConnectedSearchLogger *)((char *)v13 + 4);
        v38 = (const unsigned __int16 *)v12;
        v37 = (unsigned __int16 **)v13;
      }
      while ( (unsigned int)v12 < a3 );
      v7 = v42;
    }
  }
  v17 = 0;
  v42 = 0;
  while ( v17 < a3 )
  {
    v37 = 0;
    if ( !v6[v17] )
      goto LABEL_29;
    v38 = a2[v17];
    v40 = (CTemplateDownloader *)((char *)v41 + 140);
    v18 = CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
            (_DWORD *)v41 + 35,
            (int)&v38,
            (LPCWCH *)&v38,
            (unsigned int *)&v37) == -2147319765;
    v17 = v42;
    if ( !v18 )
      goto LABEL_29;
    v7 = CTemplateDownloadTask::AddTemplate(v43, a2[v42]);
    if ( v7 == -2147024774 )
    {
      v19 = v41;
      v37 = (unsigned __int16 **)*((_DWORD *)v41 + 6);
      v38 = (const unsigned __int16 *)_InterlockedIncrement((volatile signed __int32 *)v41 + 4);
      v39 = (struct CConnectedSearchTransport *)*((_DWORD *)v19 + 5);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             &v43,
             &v39,
             (unsigned int *)&v38,
             &a4,
             &a5,
             (struct IConnectedSearchLogger **)&v37);
      if ( v7 < 0 )
        goto LABEL_28;
      v37 = (unsigned __int16 **)v43;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v37);
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
             (unsigned int *)&v30,
             &v37,
             0);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
      v17 = v42;
      if ( v7 < 0 )
        goto LABEL_29;
      v7 = CTemplateDownloadTask::AddTemplate(v43, a2[v42]);
    }
    v17 = v42;
    if ( v7 >= 0 )
    {
      v7 = TemplateDownloadHelpers::AddTemplateToArray(v40, (unsigned __int16 *)a2[v42]);
LABEL_28:
      v17 = v42;
    }
LABEL_29:
    v42 = ++v17;
    if ( v7 < 0 )
      break;
  }
  v42 = v7;
  if ( v7 < 0 )
    goto LABEL_35;
  v20 = v41;
  do
  {
    if ( v8 >= (unsigned int)v31 )
      break;
    v37 = (unsigned __int16 **)*((_DWORD *)v30 + v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v37);
    v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
           (unsigned int *)v20 + 39,
           &v37,
           &v34);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
    ++v8;
  }
  while ( v7 >= 0 );
  v6 = v36;
  v42 = v7;
  v8 = 0;
  if ( v7 < 0 )
  {
LABEL_35:
    if ( v31 )
    {
      v21 = v30;
      v22 = v31;
      v37 = (unsigned __int16 **)v30;
      v38 = (const unsigned __int16 *)v31;
      do
      {
        v23 = *(_DWORD *)v21;
        v39 = 0;
        if ( *(_DWORD *)(v23 + 16) )
        {
          v24 = v37;
          do
          {
            TemplateDownloadHelpers::RemoveTemplateFromArray(v27, v28, v29);
            ++v8;
          }
          while ( v8 < *((_DWORD *)*v24 + 4) );
          v8 = 0;
          v21 = (struct IConnectedSearchLogger *)v37;
          v22 = (const WCHAR *)v38;
        }
        v21 = (struct IConnectedSearchLogger *)((char *)v21 + 4);
        v22 = (const WCHAR *)((char *)v22 - 1);
        v37 = (unsigned __int16 **)v21;
        v38 = (const unsigned __int16 *)v22;
      }
      while ( v22 );
      v6 = v36;
      v7 = v42;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 >= 0 && *((_DWORD *)v43 + 4) )
  {
    v25 = v41;
    do
    {
      if ( v8 >= (unsigned int)v31 )
        break;
      v7 = CTemplateDownloader::_QueueDownload(v25, *((struct CTemplateDownloadTask **)v30 + v8++));
    }
    while ( v7 >= 0 );
    v6 = v36;
  }
LABEL_51:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(&v30);
LABEL_52:
  operator delete(v6);
  return v7;
}
