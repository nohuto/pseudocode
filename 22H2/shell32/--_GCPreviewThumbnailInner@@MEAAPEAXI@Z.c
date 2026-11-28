/*
 * XREFs of ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x18042A650
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18042A474 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
