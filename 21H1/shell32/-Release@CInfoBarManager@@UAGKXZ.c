/*
 * XREFs of ?Release@CInfoBarManager@@UAGKXZ @ 0x69BC4FF0
 * Callers:
 *     _CInfoBarManager_CreateInstance@12 @ 0x69BC5020 (_CInfoBarManager_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CInfoBarManager::Release(CInfoBarManager *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CInfoBarManager::`vftable';
    operator delete(this);
  }
  return v1;
}
