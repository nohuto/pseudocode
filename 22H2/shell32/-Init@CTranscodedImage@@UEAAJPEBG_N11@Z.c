/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180097860
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x180501B00 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180501FC8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180049240 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180096008 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800973EC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180097768 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800977A0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800983D8 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     PrefetchFile @ 0x180099020 (PrefetchFile.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009983C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCach.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1805020D4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1805023B0 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x180503BF0 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180504738 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x18050485C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180586858 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, char a3, char a4)
{
  int v8; // edi
  char v9; // r14
  __int64 v10; // rdx
  bool PolicyForWallpaper; // al
  __int16 v12; // bx
  unsigned int v14; // r9d
  __int64 v15; // rdx
  CMemoryCachedImage *v16; // rcx
  bool v17; // r8
  unsigned int v18; // edi
  LSTATUS v19; // eax
  unsigned int v20; // r9d
  unsigned int v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v22; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v28[260]; // [rsp+80h] [rbp-88h] BYREF
  char v29[256]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v31[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v32[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v8 = 0;
  v9 = 1;
  LOBYTE(v21[0]) = 0;
  memset_0(&pvData, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(pszPath) )
      v9 = 0;
    else
      v8 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    if ( CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v28) )
    {
      LOBYTE(v21[0]) = 1;
      LOBYTE(v10) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::GetImpl'::`2'::impl,
        v10);
      PolicyForWallpaper = ReadPolicyForWallpaper(v31);
      if ( !a4 && !*((_WORD *)this + 20) && !PolicyForWallpaper )
      {
        *(_QWORD *)((char *)this + 1468) = v26;
        v9 = 0;
      }
    }
    v8 = 0;
  }
  if ( v8 >= 0 && v9 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v32) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v32, v31, v14) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
      if ( (int)GetStreamFromParsingName(v31, v15, &v22) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v16, v22, v17, &FileTime2, &v21[1]) >= 0 )
      {
        v18 = v21[1];
        if ( !a4 && LOBYTE(v21[0]) && !CompareFileTime(&FileTime1, &FileTime2) && v25 == v18 )
          v9 = 0;
        if ( v9 )
        {
          memset_0(&v25, 0, 0x31CuLL);
          pvData = 115578;
          StringCchCopyW(v29, 128LL, (char *)this + 1212);
          v25 = v18;
          FileTime1 = FileTime2;
          StringCchCopyW((char *)v28, 260LL, (char *)pszPath);
          StringCchCopyW(v29, 128LL, (char *)this + 1212);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
    }
    v8 = 0;
  }
  v12 = *((_WORD *)this + 20);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v9 )
  {
    PrefetchFile(pszPath, v25);
    v8 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v8 < 0 )
      goto LABEL_15;
    v26 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v12 || !v9 )
  {
LABEL_15:
    if ( !a3 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_16:
  CMemoryCachedImage::Reset(this);
LABEL_17:
  if ( v8 < 0 )
    goto LABEL_47;
  v8 = CMemoryCachedImage::Init(this, (WCHAR *)this + 314, a3, 0LL, 1);
  if ( v8 < 0 )
    goto LABEL_47;
  if ( v9 )
  {
    v19 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v8 = v19;
    if ( v19 > 0 )
      v8 = (unsigned __int16)v19 | 0x80070000;
  }
  if ( v8 < 0 )
  {
LABEL_47:
    if ( v12 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v12 || a3) )
    {
      v8 = ParseWallpaperFilenameForAppcompat(pszPath, v31);
      if ( v8 >= 0 )
      {
        v8 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v32, v20);
        if ( v8 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v32, a3, 0LL, 1);
      }
    }
  }
  return (unsigned int)v8;
}
