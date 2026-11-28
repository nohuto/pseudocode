/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z @ 0x1804BE450
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x1804BDE1C (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CItemCommandBase::~CItemCommandBase(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
