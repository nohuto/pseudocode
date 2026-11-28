/*
 * XREFs of ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x18042FF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18042FD14 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::`scalar deleting destructor'(
        CPreviewTitleAreaInner *this,
        char a2)
{
  CPreviewTitleAreaInner::~CPreviewTitleAreaInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
