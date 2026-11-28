/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UAGKXZ @ 0x69A83740
 * Callers:
 *     _CCategorizableItemOnItemStore_Create@20 @ 0x69A84D29 (_CCategorizableItemOnItemStore_Create@20.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCategorizableItemOnItemStore@@AAE@XZ @ 0x69A8018D (--1CCategorizableItemOnItemStore@@AAE@XZ.c)
 */

signed __int32 __stdcall CCategorizableItemOnItemStore::Release(CCategorizableItemOnItemStore *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CCategorizableItemOnItemStore::~CCategorizableItemOnItemStore(this);
    operator delete(this);
  }
  return v1;
}
