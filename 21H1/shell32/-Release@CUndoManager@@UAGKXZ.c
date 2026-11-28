/*
 * XREFs of ?Release@CUndoManager@@UAGKXZ @ 0x698DF630
 * Callers:
 *     _CDesktopUndoManager_CreateInstance@12 @ 0x698DF3D0 (_CDesktopUndoManager_CreateInstance@12.c)
 *     _SHCreateThreadUndoManager@8 @ 0x698DF5B0 (_SHCreateThreadUndoManager@8.c)
 *     ?Release@CUndoManager@@W3AGKXZ @ 0x699AC290 (-Release@CUndoManager@@W3AGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??_GCUndoManager@@AAEPAXI@Z @ 0x698DF67A (--_GCUndoManager@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CUndoManager::Release(CUndoManager *this)
{
  signed __int32 v1; // esi
  unsigned int v3; // ecx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 23);
  if ( !v1 )
  {
    if ( *((_DWORD *)this + 24) && g_tlsUndoManager != -1 )
      TlsSetValue(g_tlsUndoManager, 0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 24);
    CUndoManager::`scalar deleting destructor'(this, v3);
  }
  return v1;
}
