/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1801DF610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18002F118 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::`vector deleting destructor'(
        CSHAccessibleHWNDBase *this,
        char a2)
{
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
