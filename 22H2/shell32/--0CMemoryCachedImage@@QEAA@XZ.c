/*
 * XREFs of ??0CMemoryCachedImage@@QEAA@XZ @ 0x180096610
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800964D4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180099A70 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1805023B0 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  return this;
}
