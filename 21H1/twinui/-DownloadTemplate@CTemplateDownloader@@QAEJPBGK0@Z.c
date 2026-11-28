/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UAGJPBGK0@Z @ 0x101F7CA0 (-DownloadTemplate@CConnectedSearchShellService@@UAGJPBGK0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@YGJPAPAVCTemplateCacheEntry@CTemplateDownloader@@ABQBG@Z @ 0x10202EFB (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloadTask@@$$QAPAVCConnectedSearchTransport@@$$QAIAA_NAAPBG$$QAPAUIConnectedSearchLogger@@@Z @ 0x10202F68 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConn.c)
 *     ??$_Add@ABV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PAI@Z @ 0x10203197 (--$_Add@ABV-$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QAEJPBG@Z @ 0x10203972 (-AddTemplate@CTemplateDownloadTask@@QAEJPBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 *     ?Contains@CTemplateDownloadTask@@QAE_NPBG@Z @ 0x10203D6A (-Contains@CTemplateDownloadTask@@QAE_NPBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AAEJPAVCTemplateDownloadTask@@@Z @ 0x102062EE (-_QueueDownload@CTemplateDownloader@@AAEJPAVCTemplateDownloadTask@@@Z.c)
 */

int __thiscall CTemplateDownloader::DownloadTemplate(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        DWORD dwMilliseconds,
        const unsigned __int16 *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // ecx
  CTemplateDownloadTask *v7; // edi
  int FilePathForDownloadedTemplate; // ebx
  int v9; // ecx
  unsigned __int16 *v10; // ecx
  TemplateDownloadHelpers *v12; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-50h]
  unsigned __int16 **v14; // [esp+8h] [ebp-4Ch]
  int v15; // [esp+Ch] [ebp-48h]
  const unsigned __int16 *v16; // [esp+10h] [ebp-44h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-40h] BYREF
  _FILETIME v18; // [esp+1Ch] [ebp-38h] BYREF
  const unsigned __int16 *v19; // [esp+24h] [ebp-30h]
  struct IConnectedSearchLogger *Ptr; // [esp+28h] [ebp-2Ch] BYREF
  unsigned __int16 *v21; // [esp+2Ch] [ebp-28h]
  unsigned __int16 *v22; // [esp+30h] [ebp-24h] BYREF
  CTemplateDownloadTask *v23; // [esp+34h] [ebp-20h] BYREF
  unsigned __int16 *v24; // [esp+38h] [ebp-1Ch] BYREF
  bool v25; // [esp+3Fh] [ebp-15h] BYREF
  _BYTE v26[4]; // [esp+40h] [ebp-14h] BYREF
  LPCWSTR pszPath; // [esp+44h] [ebp-10h] BYREF
  int v28; // [esp+48h] [ebp-Ch]
  int v29; // [esp+4Ch] [ebp-8h]

  v21 = a2;
  v24 = a2;
  v19 = a4;
  v16 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_BlockingTemplateDownloadEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
  SystemTimeAsFileTime.dwHighDateTime = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
  v23 = 0;
  v15 = __CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712;
  AcquireSRWLockShared(this + 22);
  v6 = 0;
  v22 = 0;
  if ( this[40].Ptr )
  {
    while ( !CTemplateDownloadTask::Contains(*((CTemplateDownloadTask **)this[39].Ptr + (_DWORD)v6), v21) )
    {
      v6 = (unsigned __int16 *)((char *)v22 + 1);
      v22 = v6;
      if ( v6 >= this[40].Ptr )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v23, (int *)this[39].Ptr + (_DWORD)v22);
  }
LABEL_8:
  if ( this != (RTL_SRWLOCK *)-88 )
    ReleaseSRWLockShared(this + 22);
  v7 = v23;
  if ( v23 )
    goto LABEL_44;
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * const &>(
                                    (int *)&v22,
                                    &v24);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    AcquireSRWLockShared(this + 22);
    Ptr = 0;
    v24 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v24);
    v25 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
            &this[43].Ptr,
            v9,
            (int)&v24,
            (unsigned int *)&Ptr) != -2147319765;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
    if ( this != (RTL_SRWLOCK *)-88 )
      ReleaseSRWLockShared(this + 22);
    if ( !v25 )
    {
      pszPath = 0;
      v28 = 0;
      v29 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v28 = -1;
      v29 = -1;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v12, v13, v14);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        Ptr = (struct IConnectedSearchLogger *)this[6].Ptr;
        v25 = 1;
        v24 = (unsigned __int16 *)_InterlockedIncrement((volatile signed __int32 *)&this[4]);
        v18.dwHighDateTime = (DWORD)this[5].Ptr;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
        FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
                                          &v23,
                                          (struct CConnectedSearchTransport **)&v18.dwHighDateTime,
                                          (unsigned int *)&v24,
                                          &v25,
                                          &v16,
                                          &Ptr);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          v25 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v23, v21);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            AcquireSRWLockExclusive(this + 22);
            v10 = 0;
            v24 = 0;
            if ( this[40].Ptr )
            {
              while ( !CTemplateDownloadTask::Contains(*((CTemplateDownloadTask **)this[39].Ptr + (_DWORD)v10), v21) )
              {
                v10 = (unsigned __int16 *)((char *)v24 + 1);
                v24 = v10;
                if ( v10 >= this[40].Ptr )
                  goto LABEL_22;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v23, (int *)this[39].Ptr + (_DWORD)v24);
              v25 = 1;
            }
            else
            {
LABEL_22:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(&this[35].Ptr, v21);
              if ( FilePathForDownloadedTemplate >= 0 )
                FilePathForDownloadedTemplate = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> const &>(
                                                  (unsigned int *)&this[39],
                                                  (int *)&v23,
                                                  &v18.dwHighDateTime);
            }
            if ( this != (RTL_SRWLOCK *)-88 )
              ReleaseSRWLockExclusive(this + 22);
            if ( FilePathForDownloadedTemplate >= 0 && !v25 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload((CTemplateDownloader *)this, v23);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v7 = v23;
    if ( v23 )
    {
LABEL_44:
      if ( WaitForSingleObject(*((HANDLE *)v7 + 10), dwMilliseconds) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = *((_DWORD *)v7 + 8);
    }
  }
  if ( v19 && this[6].Ptr )
  {
    GetSystemTimeAsFileTime(&v18);
    (*(void (__thiscall **)(_DWORD, PVOID, const unsigned __int16 *, DWORD, int, _DWORD, _DWORD))(*(_DWORD *)this[6].Ptr
                                                                                                + 88))(
      *(_DWORD *)(*(_DWORD *)this[6].Ptr + 88),
      this[6].Ptr,
      v19,
      SystemTimeAsFileTime.dwHighDateTime,
      v15,
      *(unsigned __int64 *)&v18 / 0x2710 - 817260544,
      (*(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL) >> 32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_BlockingTemplateDownloadExit,
      FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  return FilePathForDownloadedTemplate;
}
