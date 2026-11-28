/*
 * XREFs of ?Release@CElevatableDiscImageMount@@UAGKXZ @ 0x69B95350
 * Callers:
 *     _CElevatableDiscImageMount_CreateInstance@12 @ 0x69B95780 (_CElevatableDiscImageMount_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CElevatableDiscImageMount::Release(CElevatableDiscImageMount *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CElevatableDiscImageMount::`vftable';
    operator delete(this);
  }
  return v1;
}
