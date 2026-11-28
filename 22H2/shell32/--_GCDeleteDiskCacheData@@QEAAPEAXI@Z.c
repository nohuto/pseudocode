/*
 * XREFs of ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1804FF548
 * Callers:
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804FF580 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180503640 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
