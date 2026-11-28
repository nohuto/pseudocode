/*
 * XREFs of ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180027810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x18002784C (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__fastcall CCommandStoreShimOverIContextMenuCB::`vector deleting destructor'(
        CCommandStoreShimOverIContextMenuCB *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
