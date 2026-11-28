/*
 * XREFs of ??_GCThumbnailLookupTable@@QAEPAXI@Z @ 0x698CDC89
 * Callers:
 *     ?Release@CThumbnailLookupTable@@UAGKXZ @ 0x698CDCB0 (-Release@CThumbnailLookupTable@@UAGKXZ.c)
 *     ?CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnailLookupTable@@@Z @ 0x698CE116 (-CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnai.c)
 * Callees:
 *     ??1CThumbnailLookupTable@@QAE@XZ @ 0x698CD92D (--1CThumbnailLookupTable@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThumbnailLookupTable *__thiscall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        unsigned int a2)
{
  CThumbnailLookupTable::~CThumbnailLookupTable(this);
  operator delete(this, (const struct std::nothrow_t *)0x44);
  return this;
}
