/*
 * XREFs of ?Release@CFSDropTarget@@UAGKXZ @ 0x6996AE30
 * Callers:
 *     ?Release@CFSDropTarget@@W7AGKXZ @ 0x699B2070 (-Release@CFSDropTarget@@W7AGKXZ.c)
 *     ?Release@CFSDropTarget@@WM@AGKXZ @ 0x699B2080 (-Release@CFSDropTarget@@WM@AGKXZ.c)
 * Callees:
 *     ??_ECFSDropTarget@@EAEPAXI@Z @ 0x6996AE60 (--_ECFSDropTarget@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CFSDropTarget::Release(CFSDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFSDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
