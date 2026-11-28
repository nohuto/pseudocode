/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x1802A3680
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x1802A359C (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
 */

CPropertyStoreUndoUnit *__fastcall CPropertyStoreUndoUnit::`vector deleting destructor'(
        CPropertyStoreUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
