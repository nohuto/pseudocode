/*
 * XREFs of ?Release@CFSIconOverlayManager@@UAGKXZ @ 0x69901AD0
 * Callers:
 *     _RefreshOverlayImages@0 @ 0x69901905 (_RefreshOverlayImages@0.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35 (-CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCFSIconOverlayManager@@AAEPAXI@Z @ 0x69ADD607 (--_GCFSIconOverlayManager@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFSIconOverlayManager::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
