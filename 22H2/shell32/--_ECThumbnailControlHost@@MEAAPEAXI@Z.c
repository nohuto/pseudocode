/*
 * XREFs of ??_ECThumbnailControlHost@@MEAAPEAXI@Z @ 0x18042A050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThumbnailControlHost *__fastcall CThumbnailControlHost::`vector deleting destructor'(
        CThumbnailControlHost *this,
        char a2)
{
  *(_QWORD *)this = &CThumbnailControlHost::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
