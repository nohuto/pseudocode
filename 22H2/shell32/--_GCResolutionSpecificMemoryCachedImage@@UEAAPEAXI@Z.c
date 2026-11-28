/*
 * XREFs of ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18009B740
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18009B624 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18009649C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CResolutionSpecificMemoryCachedImage *__fastcall CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(
        CResolutionSpecificMemoryCachedImage *this,
        char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x278);
  return this;
}
