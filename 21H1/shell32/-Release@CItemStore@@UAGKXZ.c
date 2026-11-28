/*
 * XREFs of ?Release@CItemStore@@UAGKXZ @ 0x69B97700
 * Callers:
 *     ?Release@CItemStore@@W3AGKXZ @ 0x699AECF0 (-Release@CItemStore@@W3AGKXZ.c)
 *     ?Release@CItemStore@@W7AGKXZ @ 0x699AED00 (-Release@CItemStore@@W7AGKXZ.c)
 *     _CItemStore_CreateInstance@12 @ 0x69B97F10 (_CItemStore_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemStore@@AAE@XZ @ 0x69B95898 (--1CItemStore@@AAE@XZ.c)
 */

signed __int32 __stdcall CItemStore::Release(CItemStore *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CItemStore::~CItemStore(this);
    operator delete(this);
  }
  return v1;
}
