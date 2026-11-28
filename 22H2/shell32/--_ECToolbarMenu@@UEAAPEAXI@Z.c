/*
 * XREFs of ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x1805747F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180568758 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CToolbarMenu *__fastcall CToolbarMenu::`vector deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
