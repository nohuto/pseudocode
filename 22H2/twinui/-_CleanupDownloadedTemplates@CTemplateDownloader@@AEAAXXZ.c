/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801B75B0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B3DE8 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B31F0 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x1801B35B4 (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B3830 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B6C88 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801B6CD4 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  __int64 *v2; // rsi
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // r9
  WCHAR v16; // dx
  WCHAR *v17; // rax
  const unsigned __int16 *v18; // r8
  __int64 *v19; // rbx
  const FILETIME *v20; // [rsp+38h] [rbp-D0h] BYREF
  const FILETIME *v21; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v22; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  HANDLE hFindFile; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+98h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v27 = (RTL_SRWLOCK *)((unsigned __int64)&this[20] & -(__int64)(TryAcquireSRWLockExclusive(this + 20) != 0));
  if ( v27 )
  {
    ppszPath = 0LL;
    v24 = 0LL;
    v2 = 0LL;
    v25 = 0LL;
    v3 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v24 = -1LL;
    v25 = -1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
      {
        do
        {
          v21 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v6 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &v21,
                 (__int64)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime);
          if ( v6 >= 0 )
          {
            v20 = v21;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v28,
              v7,
              &v20,
              (unsigned __int64 *)&v22);
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   &v28,
                   &v20,
                   (unsigned __int64)v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
        while ( v6 >= 0 && FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
        v3 = v29;
        v2 = v28;
        if ( v6 >= 0 )
        {
          v8 = 1000LL;
          if ( v29 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v2[v8] + 16)) >= 0 )
              {
                v9 = 260LL;
                v10 = pszPathOut;
                do
                {
                  if ( !*v10 )
                    break;
                  ++v10;
                  --v9;
                }
                while ( v9 );
                v11 = v9 ? 260 - v9 : 0LL;
                if ( v9 )
                {
                  v12 = &pszPathOut[v11];
                  v13 = 260 - v11;
                  if ( v11 != 260 )
                  {
                    v14 = 2147483646LL;
                    v15 = (char *)((char *)L".dll" - (char *)v12);
                    do
                    {
                      if ( !v14 )
                        break;
                      v16 = *(_WORD *)&v15[(_QWORD)v12];
                      if ( !v16 )
                        break;
                      *v12 = v16;
                      --v14;
                      ++v12;
                      --v13;
                    }
                    while ( v13 );
                  }
                  v17 = v12 - 1;
                  if ( v13 )
                    v17 = v12;
                  *v17 = 0;
                  if ( v13 )
                    DeleteFileW(pszPathOut);
                }
              }
              ++v8;
            }
            while ( v8 < v3 );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v27);
    AcquireSRWLockExclusive(this + 21);
    v22 = this + 21;
    while ( v4 < v3 )
      TemplateDownloadHelpers::RemoveTemplateFromArray(
        (TemplateDownloadHelpers *)&this[22],
        *(const WCHAR **)(v2[v4++] + 16),
        v18);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
    if ( v2 )
    {
      if ( v3 )
      {
        v19 = v2;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19++);
          --v3;
        }
        while ( v3 );
      }
      CoTaskMemFree(v2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v27);
}
