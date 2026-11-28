/*
 * XREFs of ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?InitFromCache@CTranscodedImage@@QAEJXZ @ 0x6995CEAA (-InitFromCache@CTranscodedImage@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24 (-_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 *     ?_Clone@CMemoryCachedImage@@IAEJXZ @ 0x69C8D5CE (-_Clone@CMemoryCachedImage@@IAEJXZ.c)
 *     ?_RestoreFromClone@CMemoryCachedImage@@IAEXXZ @ 0x69C8F175 (-_RestoreFromClone@CMemoryCachedImage@@IAEXXZ.c)
 */

int __thiscall CMemoryCachedImage::Init(CAutoColorImageData **this, unsigned __int16 *a2, bool a3, bool a4, bool a5)
{
  int v6; // eax
  int v7; // ebx
  CAutoColorImageData *v8; // ecx
  CAutoColorImageData *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-Ch]

  v6 = 0;
  if ( *((_WORD *)this + 10) && !a3 )
  {
    CMemoryCachedImage::_Clone((CMemoryCachedImage *)this);
    v6 = 0;
  }
  if ( a5 )
    v6 = CMemoryCachedImage::_ValidateImageFile((CMemoryCachedImage *)this, a2);
  v7 = v6;
  if ( v6 < 0 || (v7 = StringCchCopyW(a2, v11, v12), v7 < 0) )
  {
    CMemoryCachedImage::Reset((CMemoryCachedImage *)this);
    if ( !a3 )
      CMemoryCachedImage::_RestoreFromClone((CMemoryCachedImage *)this);
  }
  else
  {
    *((_BYTE *)this + 568) = 1;
    *((_BYTE *)this + 556) = 0;
    v8 = this[141];
    this[141] = 0;
    if ( v8 )
      CAutoColorImageData::Release(v8);
    v9 = this[138];
    if ( v9 )
      (**(void (__thiscall ***)(CAutoColorImageData *, int))v9)(v9, 1);
    this[138] = 0;
  }
  return v7;
}
