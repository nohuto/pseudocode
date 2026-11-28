/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QAEXXZ @ 0x6995C648 (-Initialize@CDesktopWallpaper@@QAEXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AAEJXZ @ 0x69C8EE7E (-_Init@CBasicWallpaperWindow@@AAEJXZ.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7 (-ReadPolicyForWPStyle@@YGHPAK@Z.c)
 *     ??0CAutoColorization@@QAE@XZ @ 0x69914E13 (--0CAutoColorization@@QAE@XZ.c)
 *     ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C (-ReadWallpaperStyleFromReg@@YGXPAK@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97 (-s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z.c)
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 *     ??0CMemoryCachedImage@@QAE@XZ @ 0x6995CDD8 (--0CMemoryCachedImage@@QAE@XZ.c)
 *     ??0CSharedWallpaperData@@QAE@XZ @ 0x6995CF8E (--0CSharedWallpaperData@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  void *v3; // eax
  CSharedWallpaperData *v4; // edi
  CTranscodedImage *v5; // eax
  void *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *v8; // eax
  CAutoColorization *v9; // eax
  _RTL_CRITICAL_SECTION *v10; // eax
  struct CMultimonWallpaperState **v11; // [esp+0h] [ebp-24h]
  bool *v12; // [esp+4h] [ebp-20h]
  void *lpMem; // [esp+10h] [ebp-14h] BYREF
  int v14; // [esp+20h] [ebp-4h]

  if ( !GetSystemMetrics(67) )
  {
    v3 = operator new(0x5A0u, (const struct std::nothrow_t *)&std::nothrow);
    lpMem = v3;
    v4 = 0;
    v14 = 0;
    if ( v3 )
      v5 = CTranscodedImage::CTranscodedImage((CTranscodedImage *)v3, -1);
    else
      v5 = 0;
    v14 = -1;
    *((_DWORD *)this + 1) = v5;
    v6 = operator new(0x24Cu, (const struct std::nothrow_t *)&std::nothrow);
    lpMem = v6;
    if ( v6 )
    {
      CMemoryCachedImage::CMemoryCachedImage((CMemoryCachedImage *)v6);
      *v7 = &CResolutionSpecificMemoryCachedImage::`vftable';
      v7[146] = 4;
    }
    else
    {
      v7 = 0;
    }
    *((_DWORD *)this + 10) = v7;
    CMultimonWallpaperState::s_CreateInstance((const unsigned __int16 *)((char *)this + 35), v11, v12);
    v8 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
    lpMem = v8;
    v14 = 1;
    if ( v8 )
      v9 = CAutoColorization::CAutoColorization(v8);
    else
      v9 = 0;
    *(_DWORD *)this = v9;
    v10 = (_RTL_CRITICAL_SECTION *)operator new(0x3Cu, (const struct std::nothrow_t *)&std::nothrow);
    lpMem = v10;
    v14 = 2;
    if ( v10 )
      v4 = CSharedWallpaperData::CSharedWallpaperData(v10);
    v14 = -1;
    *((_DWORD *)this + 12) = v4;
  }
  if ( !ReadPolicyForWPStyle((int *)&lpMem) )
    ReadWallpaperStyleFromReg((unsigned int *)v11);
  *((_DWORD *)this + 3) = lpMem;
  *((_DWORD *)this + 5) = a2;
}
