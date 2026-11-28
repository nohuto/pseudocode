/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204AAC (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 */

void __thiscall CTemplateDownloader::CopyLocallyUpdateableFile(RTL_SRWLOCK *this, const WCHAR *psz2)
{
  int v3; // esi
  const WCHAR *v4; // edx
  const WCHAR *v5; // ecx
  __int16 v6; // ax
  HANDLE FirstFile; // esi
  signed int LastError; // eax
  size_t v9; // [esp-Ch] [ebp-8D0h]
  size_t v10; // [esp-Ch] [ebp-8D0h]
  size_t v11; // [esp-Ch] [ebp-8D0h]
  TemplateDownloadHelpers *v12; // [esp+0h] [ebp-8C4h]
  TemplateDownloadHelpers *v13; // [esp+0h] [ebp-8C4h]
  const WCHAR *v14; // [esp+0h] [ebp-8C4h]
  unsigned int v15; // [esp+0h] [ebp-8C4h]
  const WCHAR *v16; // [esp+0h] [ebp-8C4h]
  TemplateDownloadHelpers *v17; // [esp+0h] [ebp-8C4h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-8C0h]
  unsigned __int16 **v19; // [esp+4h] [ebp-8C0h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-8C0h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v21; // [esp+4h] [ebp-8C0h]
  unsigned __int16 **v22; // [esp+8h] [ebp-8BCh]
  const unsigned __int16 *v23; // [esp+8h] [ebp-8BCh]
  PCWSTR pszPathIn[3]; // [esp+Ch] [ebp-8B8h] BYREF
  LPCWSTR pszStr2[3]; // [esp+18h] [ebp-8ACh] BYREF
  const WCHAR *v26; // [esp+24h] [ebp-8A0h]
  int v27; // [esp+28h] [ebp-89Ch]
  LPCWSTR lpExistingFileName; // [esp+2Ch] [ebp-898h] BYREF
  int v29; // [esp+30h] [ebp-894h]
  int v30; // [esp+34h] [ebp-890h]
  PWSTR ppszPath; // [esp+38h] [ebp-88Ch] BYREF
  int v32; // [esp+3Ch] [ebp-888h]
  int v33; // [esp+40h] [ebp-884h]
  LPCWSTR pszPath; // [esp+44h] [ebp-880h] BYREF
  int v35; // [esp+48h] [ebp-87Ch]
  int v36; // [esp+4Ch] [ebp-878h]
  _WIN32_FIND_DATAW FindFileData; // [esp+50h] [ebp-874h] BYREF
  WCHAR v38[260]; // [esp+2A0h] [ebp-624h] BYREF
  WCHAR FileName[260]; // [esp+4A8h] [ebp-41Ch] BYREF
  WCHAR pszPathOut[262]; // [esp+6B0h] [ebp-214h] BYREF

  v27 = 0;
  v3 = 0;
  if ( this[8].Ptr )
  {
    while ( 1 )
    {
      v4 = (const WCHAR *)*((_DWORD *)this[7].Ptr + v3);
      v5 = v4;
      v26 = v4 + 1;
      do
        v6 = *v5++;
      while ( v6 != (_WORD)v27 );
      if ( !StrCmpNIW(v4, psz2, v5 - v26) )
        break;
      if ( (PVOID)++v3 >= this[8].Ptr )
        return;
    }
    lpExistingFileName = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpExistingFileName);
    v29 = -1;
    v30 = -1;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v12, v18, v22) >= 0 )
    {
      pszPath = 0;
      v35 = 0;
      v36 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v35 = -1;
      v36 = -1;
      if ( TemplateDownloadHelpers::GetLocalDirectoryPath(v13, v19) >= 0
        && (PathIsDirectoryW(pszPath) || CreateDirectoryW(pszPath, 0)) )
      {
        HIDWORD(v9) = pszPath;
        LODWORD(v9) = 260;
        if ( PathCchCombine(pszPathOut, v9, *((PCWSTR *)this[7].Ptr + v3), v14) >= 0
          && StringCchCatW(260, L".dll", v15, v20) >= 0
          && CopyFileW(lpExistingFileName, pszPathOut, 0) )
        {
          ppszPath = 0;
          v32 = 0;
          v33 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
          v32 = -1;
          v33 = -1;
          if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0, &ppszPath) >= 0 )
          {
            memset(pszPathIn, 0, sizeof(pszPathIn));
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)pszPathIn,
                   (int)L"%s*.dll",
                   *((_DWORD *)this[7].Ptr + v3)) >= 0 )
            {
              HIDWORD(v10) = ppszPath;
              LODWORD(v10) = 260;
              if ( PathCchCombine(FileName, v10, pszPathIn[0], v16) >= 0 )
              {
                FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0, 0);
                if ( FirstFile == (HANDLE)-1 )
                {
                  LastError = GetLastError();
                  if ( LastError > 0 )
                    LastError = (unsigned __int16)LastError | 0x80070000;
                }
                else
                {
                  LastError = 0;
                }
                if ( LastError >= 0 )
                {
                  memset(pszStr2, 0, sizeof(pszStr2));
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                         (int)pszStr2,
                         (int)L"%s.dll",
                         psz2) >= 0 )
                  {
                    do
                    {
                      if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                      {
                        HIDWORD(v11) = ppszPath;
                        LODWORD(v11) = 260;
                        if ( PathCchCombine(v38, v11, FindFileData.cFileName, (PCWSTR)v17) >= 0 )
                        {
                          DeleteFileW(v38);
                          PathRemoveExtensionW(FindFileData.cFileName);
                          AcquireSRWLockExclusive(this + 22);
                          TemplateDownloadHelpers::RemoveTemplateFromArray(v17, v21, v23);
                          if ( this != (RTL_SRWLOCK *)-88 )
                            ReleaseSRWLockExclusive(this + 22);
                        }
                      }
                    }
                    while ( FindNextFileW(FirstFile, &FindFileData) );
                  }
                  FindClose(FirstFile);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)pszStr2);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)pszPathIn);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpExistingFileName);
  }
}
