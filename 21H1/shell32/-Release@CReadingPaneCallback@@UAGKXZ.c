/*
 * XREFs of ?Release@CReadingPaneCallback@@UAGKXZ @ 0x698C2960
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SGJPAUHWND__@@PAPAUIPreviewHostCallback@@@Z @ 0x698C3207 (-CreateInstance@CReadingPaneCallback@@SGJPAUHWND__@@PAPAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W3AGKXZ @ 0x699B1870 (-Release@CReadingPaneCallback@@W3AGKXZ.c)
 * Callees:
 *     ??_GCReadingPaneCallback@@UAEPAXI@Z @ 0x698C2988 (--_GCReadingPaneCallback@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CReadingPaneCallback::`scalar deleting destructor'(this, 1);
  return v1;
}
