/*
 * XREFs of ?IconCacheReady@@YGHXZ @ 0x6991E28B
 * Callers:
 *     _AddToBackIconTable@8 @ 0x6991BE52 (_AddToBackIconTable@8.c)
 *     _IconCacheFlush@4 @ 0x6995B99A (_IconCacheFlush@4.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     _AddToFrontIconTable@16 @ 0x699645AA (_AddToFrontIconTable@16.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     _GetIconResourceInfoGivenILIndex@20 @ 0x69AA6580 (_GetIconResourceInfoGivenILIndex@20.c)
 *     _SHAddSparseIcon@12 @ 0x69AA6645 (_SHAddSparseIcon@12.c)
 * Callees:
 *     <none>
 */

int __stdcall IconCacheReady()
{
  int v0; // edi
  _DWORD *v2; // esi

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
