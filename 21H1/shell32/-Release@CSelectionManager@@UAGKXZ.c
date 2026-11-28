/*
 * XREFs of ?Release@CSelectionManager@@UAGKXZ @ 0x6994BD70
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z @ 0x6994BCEB (-CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EAE@XZ @ 0x69C00EE6 (--1CListViewHost@@EAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSelectionManager@@AAE@XZ @ 0x69C0103C (--1CSelectionManager@@AAE@XZ.c)
 */

signed __int32 __stdcall CSelectionManager::Release(CSelectionManager *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CSelectionManager::~CSelectionManager(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
