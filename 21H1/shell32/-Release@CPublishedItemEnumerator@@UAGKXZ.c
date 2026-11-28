/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UAGKXZ @ 0x69B4A8D0
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@W3AGKXZ @ 0x699ADCD0 (-Release@CPublishedItemEnumerator@@W3AGKXZ.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0 (-EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItemEnumerator@@AAE@XZ @ 0x69B48952 (--1CPublishedItemEnumerator@@AAE@XZ.c)
 */

signed __int32 __stdcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CPublishedItemEnumerator::~CPublishedItemEnumerator(this);
    operator delete(this);
  }
  return v1;
}
