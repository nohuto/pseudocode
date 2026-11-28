/*
 * XREFs of ?PathGetVolumeRoot@@YGJPBGPAGI@Z @ 0x6991B72C
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?FindClose@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69971407 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-FindClose@@YGH.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?PathResolveReparsePoints@@YGJPBGPAGI@Z @ 0x69ADFEF0 (-PathResolveReparsePoints@@YGJPBGPAGI@Z.c)
 */

HRESULT __userpurge PathGetVolumeRoot@<eax>(
        WCHAR *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  signed int v6; // esi
  int v7; // ecx
  HANDLE FirstFileW; // eax
  const unsigned __int16 *v9; // ecx
  int v10; // ebx
  char v11; // bl
  int v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  size_t v16; // [esp-4h] [ebp-480h]
  unsigned int v17; // [esp+0h] [ebp-47Ch]
  unsigned __int16 *v18; // [esp+0h] [ebp-47Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-478h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-478h]
  DWORD FileAttributesW; // [esp+Ch] [ebp-470h]
  BOOL (__stdcall *v22)(HANDLE); // [esp+10h] [ebp-46Ch] BYREF
  HANDLE v23; // [esp+14h] [ebp-468h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-464h] BYREF
  WCHAR pszPath[262]; // [esp+268h] [ebp-214h] BYREF

  *a1 = 0;
  v6 = StringCchCopyW(a2, v17, v19);
  if ( v6 < 0 )
    return v6;
  if ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
  {
    while ( 1 )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(1, 3, v7);
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      v23 = FirstFileW;
      if ( FirstFileW != (HANDLE)-1 )
      {
        if ( FirstFileW && (FindFileData.dwFileAttributes & 0x400) != 0 )
        {
          v10 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int FindClose(void *)>>>(&v23);
          v11 = v10 ^ 1;
          goto LABEL_11;
        }
        if ( FirstFileW )
        {
          v23 = FirstFileW;
          v22 = FindClose;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
        }
      }
      v11 = 0;
LABEL_11:
      if ( FileAttributesW == -1 )
      {
        LastError = GetLastError();
        v6 = LastError;
        v14 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
          return -2147467259;
        return v6;
      }
      v6 = 0;
      if ( (FileAttributesW & 0x10) != 0 && v11 )
      {
        v12 = PathResolveReparsePoints(v9, v18, (unsigned int)v20);
        v6 = v12;
        if ( v12 == 1 )
          goto LABEL_24;
        if ( v12 < 0 )
          return v6;
      }
      if ( !PathRemoveFileSpecW(pszPath) || PathIsRootW(pszPath) )
        goto LABEL_24;
    }
  }
  v6 = 0;
LABEL_24:
  if ( v6 >= 0 )
  {
    v6 = StringCchCopyW(pszPath, (unsigned int)v18, v20);
    if ( v6 >= 0 )
    {
      LODWORD(v16) = 260;
      return PathCchAddBackslash(a1, v16);
    }
  }
  return v6;
}
