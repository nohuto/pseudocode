/*
 * XREFs of ?Release@CWaitCursorManager@@UAGKXZ @ 0x699327A0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z @ 0x699699F6 (-CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CWaitCursorManager::Release(CWaitCursorManager *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CWaitCursorManager::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x14);
  }
  return v1;
}
