/*
 * XREFs of ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z @ 0x1801020B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1801020E4 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::`scalar deleting destructor'(
        CSaveDialogPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x190);
  return this;
}
