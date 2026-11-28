/*
 * XREFs of ?Release@CDefViewPersistHistory@@UAGKXZ @ 0x698F5DA0
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z @ 0x6994B199 (-_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z.c)
 *     ?Release@CDefViewPersistHistory@@W3AGKXZ @ 0x699AC9C0 (-Release@CDefViewPersistHistory@@W3AGKXZ.c)
 *     ?Release@CDefViewPersistHistory@@WM@AGKXZ @ 0x699AC9D0 (-Release@CDefViewPersistHistory@@WM@AGKXZ.c)
 *     _CDefViewPersistHistory_CreateInstance@12 @ 0x69B0C8B0 (_CDefViewPersistHistory_CreateInstance@12.c)
 * Callees:
 *     ??_ECDefViewPersistHistory@@UAEPAXI@Z @ 0x698F5DC8 (--_ECDefViewPersistHistory@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CDefViewPersistHistory::Release(CDefViewPersistHistory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CDefViewPersistHistory::`vector deleting destructor'(this, 1);
  return v1;
}
