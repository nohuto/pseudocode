/*
 * XREFs of _LookupBackIconIndex@12 @ 0x6995EFDB
 * Callers:
 *     _SHAddIconsToCache@4 @ 0x698EE346 (_SHAddIconsToCache@4.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     _SHHandleUpdateImage@4 @ 0x69AB50B0 (_SHHandleUpdateImage@4.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z @ 0x69ADD846 (-_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z.c)
 * Callees:
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 */

int __fastcall LookupBackIconIndex(unsigned __int16 *a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v5; // eax
  int v6; // esi
  CIconCache *v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // eax
  int savedregs; // [esp+Ch] [ebp+0h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v5);
  v6 = -1;
  if ( IconCacheReady() )
    v6 = CIconCache::LookupBackIconIndex(v7, (int)&savedregs, a2, (unsigned int *)0xFFFFFFFF, a1, a2, a3);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v8);
  return v6;
}
