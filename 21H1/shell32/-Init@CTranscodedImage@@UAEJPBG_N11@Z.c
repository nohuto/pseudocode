/*
 * XREFs of ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2 (-UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WA.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2 (-GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69914F59 (-_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     PrefetchFile @ 0x6992F93D (PrefetchFile.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A401C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCach.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z @ 0x69C8D37C (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IAEJXZ @ 0x69C8D5CE (-_Clone@CMemoryCachedImage@@IAEJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IAEJPAUIStream@@_NPAU_FILETIME@@PAI@Z @ 0x69C8E95A (-_GetFileStat@CMemoryCachedImage@@IAEJPAUIStream@@_NPAU_FILETIME@@PAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IAEJPBG@Z @ 0x69C8F21F (-_SaveFileToDisk@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IAEJPBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69C8F30E (-_SetTranscodedImageData@CTranscodedImage@@IAEJPBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346 (-_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z.c)
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 */

int __thiscall CTranscodedImage::Init(CTranscodedImage *this, unsigned __int16 *a2, bool a3, bool a4, bool a5)
{
  int v6; // esi
  char v7; // bl
  unsigned int v8; // ecx
  int v9; // ecx
  bool v10; // al
  CMemoryCachedImage *v11; // ecx
  unsigned __int16 v12; // ax
  __int16 v13; // ax
  unsigned int v14; // ecx
  size_t v16; // [esp-4h] [ebp-D84h]
  size_t v17; // [esp-4h] [ebp-D84h]
  size_t v18; // [esp-4h] [ebp-D84h]
  unsigned int v19; // [esp+0h] [ebp-D80h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-D80h]
  unsigned __int16 *v21; // [esp+0h] [ebp-D80h]
  unsigned int v22; // [esp+0h] [ebp-D80h]
  unsigned int v23; // [esp+0h] [ebp-D80h]
  unsigned int v24; // [esp+0h] [ebp-D80h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-D7Ch]
  const unsigned __int16 *v26; // [esp+4h] [ebp-D7Ch]
  unsigned __int16 *v27; // [esp+4h] [ebp-D7Ch]
  const unsigned __int16 *v28; // [esp+4h] [ebp-D7Ch]
  const unsigned __int16 *v29; // [esp+4h] [ebp-D7Ch]
  const unsigned __int16 *v30; // [esp+4h] [ebp-D7Ch]
  unsigned int v31; // [esp+10h] [ebp-D70h] BYREF
  char v32; // [esp+17h] [ebp-D69h]
  _WORD v33[2]; // [esp+18h] [ebp-D68h] BYREF
  unsigned int v34; // [esp+1Ch] [ebp-D64h] BYREF
  int v35; // [esp+20h] [ebp-D60h]
  int v36; // [esp+24h] [ebp-D5Ch]
  FILETIME FileTime1; // [esp+28h] [ebp-D58h] BYREF
  FILETIME FileTime2; // [esp+33Ch] [ebp-A44h] BYREF
  struct IStream *v39; // [esp+344h] [ebp-A3Ch] BYREF
  unsigned __int16 v40[260]; // [esp+348h] [ebp-A38h] BYREF
  WCHAR v41[260]; // [esp+550h] [ebp-830h] BYREF
  WCHAR v42[260]; // [esp+758h] [ebp-628h] BYREF
  unsigned __int16 v43[260]; // [esp+960h] [ebp-420h] BYREF
  WCHAR pszPath[266]; // [esp+B68h] [ebp-218h] BYREF
  int v45; // [esp+D7Ch] [ebp-4h]

  LODWORD(v16) = 800;
  v6 = 0;
  v32 = 0;
  v7 = 1;
  memset(v33, 0, v16);
  LODWORD(v17) = 520;
  memset(pszPath, 0, v17);
  StringCchCopyW(a2, v19, v25);
  if ( CMemoryCachedImage::IsSameFile(v20, v26) )
  {
    if ( PathFileExistsW(pszPath) )
      v7 = 0;
    else
      v6 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 294) )
  {
    if ( CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v33) >= 0
      && CMemoryCachedImage::IsSameFile(v21, v27) )
    {
      v32 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsage(
        1,
        v9,
        v9);
      v10 = ReadPolicyForWallpaper(v21, (unsigned int)v27) != 0;
      v8 = 0;
      if ( !a4 && !*((_WORD *)this + 10) && !v10 )
      {
        v7 = 0;
        *((_DWORD *)this + 357) = v35;
        *((_DWORD *)this + 358) = v36;
      }
    }
    else
    {
      v8 = 0;
    }
    v6 = 0;
  }
  if ( v6 >= 0 && v7 )
  {
    if ( ParseWallpaperFilenameForAppcompat(pszPath, v42, v8) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v42, v43, v8) >= 0 )
    {
      v39 = 0;
      v45 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
      if ( GetStreamFromParsingName((const unsigned __int16 *)&v39, (unsigned int)v21, (struct IStream **)v27) >= 0
        && CMemoryCachedImage::_GetFileStat(v11, v39, (bool)v11, &FileTime2, &v31) >= 0 )
      {
        if ( !a4 && v32 && !CompareFileTime(&FileTime1, &FileTime2) )
          v7 = v34 == v31 ? 0 : v7;
        if ( v7 )
        {
          LODWORD(v18) = 796;
          memset(&v34, 0, v18);
          v33[0] = -15494;
          v33[1] = 1;
          StringCchCopyW((unsigned __int16 *)this + 586, v22, v28);
          v34 = v31;
          FileTime1 = FileTime2;
          StringCchCopyW(pszPath, v23, v29);
          StringCchCopyW((unsigned __int16 *)this + 586, v24, v30);
        }
      }
      v45 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v39);
    }
    v6 = 0;
  }
  v12 = *((_WORD *)this + 10);
  v39 = (struct IStream *)v12;
  if ( v6 < 0 )
    goto LABEL_37;
  if ( v7 )
  {
    PrefetchFile(pszPath, v8);
    v6 = CTranscodedImage::_TranscodeFile(this, pszPath, (const unsigned __int16 *)this + 294);
    if ( v6 < 0 )
      goto LABEL_37;
    v12 = (unsigned __int16)v39;
    v35 = *((_DWORD *)this + 357);
    v36 = *((_DWORD *)this + 358);
  }
  if ( !v12 || !v7 )
  {
LABEL_37:
    if ( !a3 )
      goto LABEL_39;
    goto LABEL_38;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_38:
  CMemoryCachedImage::Reset(this);
LABEL_39:
  if ( v6 < 0 )
    goto LABEL_44;
  v6 = CMemoryCachedImage::Init((CAutoColorImageData **)this, (unsigned __int16 *)this + 294, a3, 0, 1);
  if ( v6 < 0 )
    goto LABEL_44;
  if ( v7 )
    v6 = CTranscodedImage::_SetTranscodedImageData(this, (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v33);
  if ( v6 < 0 )
  {
LABEL_44:
    v13 = (__int16)v39;
    if ( (_WORD)v39 && !a3 )
    {
      CMemoryCachedImage::_SaveFileToDisk(this, (LPCWSTR)this + 294);
      v13 = (__int16)v39;
    }
    if ( !*((_WORD *)this + 294) && (!v13 || a3) )
    {
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, v41, 0);
      if ( v6 >= 0 )
      {
        v6 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v41, v40, v14);
        if ( v6 >= 0 )
          return CMemoryCachedImage::Init((CAutoColorImageData **)this, v40, a3, 0, 1);
      }
    }
  }
  return v6;
}
