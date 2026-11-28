/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UAGKXZ @ 0x69B64E50
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@W3AGKXZ @ 0x699AE5C0 (-Release@CMergedFldrDropTarget@@W3AGKXZ.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z @ 0x69B6296B (-CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z.c)
 * Callees:
 *     ??_GCMergedFldrDropTarget@@AAEPAXI@Z @ 0x69B62309 (--_GCMergedFldrDropTarget@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMergedFldrDropTarget::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
