/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048A68
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x18009A550 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180048BD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ?IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z @ 0x180048C88 (-IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x1802DA5E8 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int Error; // ebx
  DWORD FileAttributesW; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  DWORD v7; // edi
  bool v8; // bp
  unsigned __int64 v9; // r8
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      LOBYTE(v5) = 3;
      LOBYTE(v6) = 1;
      v7 = FileAttributesW;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
        v6,
        v5);
      v8 = IsNonCloudFilePlaceholderReparsePoint(pszPath);
      if ( v7 == -1 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      else
      {
        Error = 0;
      }
      if ( (v7 & 0x10) != 0 && v8 )
      {
        Error = PathResolveReparsePoints(pszPath, pszPath, v9);
        if ( Error == 1 )
          break;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    Error = StringCchCopyW(a2, 0x104uLL, pszPath);
    if ( Error >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)Error;
}
