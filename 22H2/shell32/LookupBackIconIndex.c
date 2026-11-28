/*
 * XREFs of LookupBackIconIndex @ 0x180061BE8
 * Callers:
 *     UpdateRecycleBinIcon @ 0x1800BE248 (UpdateRecycleBinIcon.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHAddIconsToCache @ 0x1800DA180 (SHAddIconsToCache.c)
 *     SHHandleUpdateImage @ 0x1802A2920 (SHHandleUpdateImage.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802D7020 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800620F8 (-IconCacheReady@@YAHXZ.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v7;
}
