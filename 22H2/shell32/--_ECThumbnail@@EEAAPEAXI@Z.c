/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x18030B600
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x18030CE90 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x18030B488 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
