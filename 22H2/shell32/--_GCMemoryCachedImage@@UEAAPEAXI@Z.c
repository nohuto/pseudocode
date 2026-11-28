/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804FF610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18009649C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
