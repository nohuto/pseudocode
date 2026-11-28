/*
 * XREFs of IconCacheFlush @ 0x1800BC5F4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18003C1BC (RefreshOverlayImages.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800620F8 (-IconCacheReady@@YAHXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800BC658 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 */

void __fastcall IconCacheFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // rax
  __int64 v6; // rdx
  CIconCache *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _RTL_CRITICAL_SECTION *v10; // rax

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v5);
  if ( (unsigned int)IconCacheReady() )
    v4 = CIconCache::AgeAndPrune(v7);
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6, v8, v9);
  LeaveCriticalSection(v10);
  if ( v4 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
