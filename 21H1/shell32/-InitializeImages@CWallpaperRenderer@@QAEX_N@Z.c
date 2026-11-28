/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB (-UpdateImage@CWallpaperRenderer@@QAEXXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C88390 (-CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48 (-ResetImages@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7 (-ReadPolicyForWPStyle@@YGHPAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C (-ReadWallpaperStyleFromReg@@YGXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge CWallpaperRenderer::InitializeImages(
        CWallpaperRenderer *this@<ecx>,
        unsigned int a2@<ebx>,
        int a3@<edi>,
        bool a4)
{
  CTranscodedImage *v5; // edi
  int (__thiscall *v6)(CTranscodedImage *__hidden, const unsigned __int16 *, bool, bool, bool); // ebx
  size_t v7; // [esp-Ch] [ebp-220h]
  unsigned __int16 *v8; // [esp-8h] [ebp-21Ch]
  unsigned __int16 *v9; // [esp-8h] [ebp-21Ch]
  unsigned int *v10; // [esp-8h] [ebp-21Ch]
  const unsigned __int16 *v11; // [esp-4h] [ebp-218h]
  int v12; // [esp+4h] [ebp-210h]
  unsigned __int16 v13[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( a4 || *((_BYTE *)this + 36) )
  {
    HIDWORD(v7) = a3;
    LODWORD(v7) = 520;
    *((_BYTE *)this + 32) = 0;
    memset(v13, 0, v7);
    if ( !ReadPolicyForWallpaper(v8, a2) )
      CWallpaperRenderer::s_GetWallpaperHelper(v9, (unsigned int)v11);
    if ( !ReadPolicyForWPStyle((unsigned int *)v9) )
      ReadWallpaperStyleFromReg(v10);
    *((_DWORD *)this + 3) = v12;
    if ( *((_DWORD *)this + 2) )
    {
      CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile((const unsigned __int16 *)v10, v11)
        && !IsWallpaperDisabledByTerminalServerClient() )
      {
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
      }
    }
    v5 = (CTranscodedImage *)*((_DWORD *)this + 1);
    if ( v5 )
    {
      v6 = *(int (__thiscall **)(CTranscodedImage *__hidden, const unsigned __int16 *, bool, bool, bool))(*(_DWORD *)v5 + 4);
      if ( v6 == CTranscodedImage::Init )
        CTranscodedImage::Init(v5, v13, 1, 0, 1);
      else
        v6(v5, v13, 1, 0, 1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
}
