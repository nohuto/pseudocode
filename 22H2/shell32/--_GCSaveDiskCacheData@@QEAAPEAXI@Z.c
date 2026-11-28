/*
 * XREFs of ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1804FF64C
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C7E0 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
