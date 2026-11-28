/*
 * XREFs of ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D6480
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18000FC28 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18005AFEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x1804E47E4 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD30C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ResetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x921, v2, v3);
    __debugbreak();
  }
}
