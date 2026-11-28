/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x18042C180
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18042C09C (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 */

CMetadataExtractorWorkItem *__fastcall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
