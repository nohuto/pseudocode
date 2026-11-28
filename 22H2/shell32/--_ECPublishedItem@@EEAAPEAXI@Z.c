/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x1804B0CAC
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x18015BA40 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x1804B35D0 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804B08D0 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
