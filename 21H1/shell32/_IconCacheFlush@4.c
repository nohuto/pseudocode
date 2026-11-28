/*
 * XREFs of _IconCacheFlush@4 @ 0x6995B99A
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _RefreshOverlayImages@0 @ 0x69901905 (_RefreshOverlayImages@0.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 *     ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3 (-AgeAndPrune@CIconCache@@QAEHXZ.c)
 */

void IconCacheFlush()
{
  int v0; // esi
  _RTL_CRITICAL_SECTION *v1; // eax
  CIconCache *v2; // ecx
  _RTL_CRITICAL_SECTION *v3; // eax
  CFSIconOverlayManager *v4; // ecx

  v0 = 0;
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( IconCacheReady() )
    v0 = CIconCache::AgeAndPrune(v2);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  if ( v0 )
  {
    RefreshOverlayImages(v4);
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFF, 0);
  }
}
