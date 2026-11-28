/*
 * XREFs of ?Release@CItemStoreFilter@@UAGKXZ @ 0x699476E0
 * Callers:
 *     _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D (_CItemStoreFilter_CreateInstanceEx@16.c)
 *     ?Release@CItemStoreFilter@@W3AGKXZ @ 0x699B1D20 (-Release@CItemStoreFilter@@W3AGKXZ.c)
 * Callees:
 *     ??1CItemStoreFilter@@AAE@XZ @ 0x698F4117 (--1CItemStoreFilter@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CItemStoreFilter::Release(CItemStoreFilter *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CItemStoreFilter::~CItemStoreFilter(this);
    operator delete(this, (const struct std::nothrow_t *)0x44);
  }
  return v1;
}
