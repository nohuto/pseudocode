/*
 * XREFs of ??_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z @ 0x1804A946C
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z @ 0x18015B7B0 (--_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1804A92CC (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedViewCB *__fastcall CHomeGroupUserGroupedViewCB::`vector deleting destructor'(
        CHomeGroupUserGroupedViewCB *this,
        char a2)
{
  CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
