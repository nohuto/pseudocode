/*
 * XREFs of ??_GCSaveDiskCacheData@@QAEPAXI@Z @ 0x69973C2A
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z @ 0x69919779 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
