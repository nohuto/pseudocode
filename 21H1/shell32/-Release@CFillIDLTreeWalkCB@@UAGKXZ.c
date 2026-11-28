/*
 * XREFs of ?Release@CFillIDLTreeWalkCB@@UAGKXZ @ 0x69A76D00
 * Callers:
 *     ?OnDestroy@CThumbnailControlHost@@MAEXXZ @ 0x698CDDE0 (-OnDestroy@CThumbnailControlHost@@MAEXXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A91A48 (-s_CreateInstance@CScrollingHwnd@@SGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z @ 0x69C2C408 (-s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CFillIDLTreeWalkCB::Release(CFillIDLTreeWalkCB *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this);
  return v1;
}
