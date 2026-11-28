/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801B71A4
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x1801A73E0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1801389FC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B4FC4 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801B52C8 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801B5368 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801B6314 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B63A8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801B6708 (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B77E4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801B99B4 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *pszMore,
        __int64 dwMilliseconds,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r14
  DWORD v5; // r13d
  __int64 v8; // rbx
  CTemplateDownloadTask *v9; // rbx
  int FilePathForDownloadedTemplate; // edi
  __int64 v11; // rdx
  bool v12; // bl
  unsigned __int16 **v13; // r8
  struct CSimpleCaseInsensitiveOrdinalStringArray *v14; // r14
  char v15; // r15
  const unsigned __int16 *v16; // r8
  __int64 v17; // rbx
  void *v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx
  char v22[8]; // [rsp+30h] [rbp-99h] BYREF
  CTemplateDownloadTask *v23; // [rsp+38h] [rbp-91h] BYREF
  _FILETIME v24; // [rsp+40h] [rbp-89h] BYREF
  struct CSimpleCaseInsensitiveOrdinalStringArray *v25; // [rsp+48h] [rbp-81h] BYREF
  _FILETIME v26; // [rsp+50h] [rbp-79h] BYREF
  signed __int32 v27; // [rsp+58h] [rbp-71h] BYREF
  const unsigned __int16 *v28; // [rsp+60h] [rbp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-61h] BYREF
  _FILETIME v30; // [rsp+70h] [rbp-59h] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp-51h] BYREF
  __int64 v32; // [rsp+80h] [rbp-49h]
  __int64 v33; // [rsp+88h] [rbp-41h]
  RTL_SRWLOCK *v34; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-31h] BYREF
  RTL_SRWLOCK *v36; // [rsp+A0h] [rbp-29h] BYREF
  struct IConnectedSearchLogger *v37; // [rsp+A8h] [rbp-21h] BYREF
  struct CConnectedSearchTransport *v38; // [rsp+B0h] [rbp-19h] BYREF
  RTL_SRWLOCK *v39; // [rsp+B8h] [rbp-11h] BYREF
  unsigned __int64 v40; // [rsp+C0h] [rbp-9h]
  _BYTE v41[16]; // [rsp+C8h] [rbp-1h] BYREF

  v4 = a4;
  v5 = dwMilliseconds;
  v25 = pszMore;
  v28 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadEnter,
      dwMilliseconds,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v41);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v23 = 0LL;
  v24 = SystemTimeAsFileTime;
  v40 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v8 = 0LL;
  v34 = (RTL_SRWLOCK *)((char *)this + 168);
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(
               *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8),
               (const WCHAR *)pszMore) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v23, (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
  v9 = v23;
  if ( v23 )
    goto LABEL_42;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (__int64 *)&v26,
                                    (__int64 *)&v25);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 21);
    v35 = 0LL;
    v24 = v26;
    v36 = (RTL_SRWLOCK *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
    v12 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v11,
                          (__int64)&v24,
                          &v35) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v36);
    if ( !v12 )
    {
      pszPath = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v32 = -1LL;
      v33 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        (PCWSTR)pszMore,
                                        (const unsigned __int16 *)&pszPath,
                                        v13);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v37 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        v22[0] = 1;
        v27 = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v38 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                                          &v23,
                                          &v38,
                                          (unsigned int *)&v27,
                                          v22,
                                          &v28,
                                          &v37);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          v14 = v25;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v23, (WCHAR *)v25);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 21);
            v17 = 0LL;
            v39 = (RTL_SRWLOCK *)((char *)this + 168);
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(
                         *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v17),
                         (const WCHAR *)v14) )
              {
                if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 39) )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                (__int64 *)&v23,
                (__int64 *)(*((_QWORD *)this + 38) + 8 * v17));
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                (const WCHAR *)v14,
                                                v16);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                FilePathForDownloadedTemplate = 0;
                v19 = *((_QWORD *)this + 39);
                if ( v19 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (__int64)this + 304,
                                                        v19 + 1,
                                                        v18),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v20 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v20 )
                  {
                    *v20 = (__int64)v23;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v23);
          }
        }
        v4 = v28;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v9 = v23;
    if ( v23 )
    {
LABEL_42:
      if ( WaitForSingleObject(*((HANDLE *)v9 + 8), v5) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = *((_DWORD *)v9 + 13);
    }
  }
  if ( v4 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v30);
    v25 = (struct CSimpleCaseInsensitiveOrdinalStringArray *)v30;
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 5)
                                                                                                 + 176LL))(
      *((_QWORD *)this + 5),
      v4,
      v40,
      *(unsigned __int64 *)&v30 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)FilePathForDownloadedTemplate;
}
