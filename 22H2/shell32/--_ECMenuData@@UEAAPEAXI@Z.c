/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z @ 0x18056CA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuData@@UEAA@XZ @ 0x18056C8E8 (--1CMenuData@@UEAA@XZ.c)
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
