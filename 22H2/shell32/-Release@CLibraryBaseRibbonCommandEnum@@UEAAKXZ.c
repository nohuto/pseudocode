/*
 * XREFs of ?Release@CLibraryBaseRibbonCommandEnum@@UEAAKXZ @ 0x180511670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::Release(CLibraryBaseRibbonCommandEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return v1;
}
