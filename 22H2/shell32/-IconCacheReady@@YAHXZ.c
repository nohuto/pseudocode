/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800620F8
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180046D64 (IconCacheHandleAssociationChanged.c)
 *     LookupBackIconIndex @ 0x180061BE8 (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18006213C (AddToBackIconTable.c)
 *     IconCacheSave @ 0x1800A8B5C (IconCacheSave.c)
 *     IconCacheFlush @ 0x1800BC5F4 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x1800CB49C (AddToFrontIconTable.c)
 *     GetIconResourceInfoGivenILIndex @ 0x18028F1F0 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x18028F3EC (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
