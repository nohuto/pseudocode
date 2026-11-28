/*
 * XREFs of ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800E90F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800E912C (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryEnum *__fastcall CControlPanelCategoryEnum::`scalar deleting destructor'(
        CControlPanelCategoryEnum *this,
        char a2)
{
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
