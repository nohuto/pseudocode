/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UAGKXZ @ 0x69B64E10
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@W3AGKXZ @ 0x699AE5B0 (-Release@CMergedFldrContextMenu@@W3AGKXZ.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69B628EE (-CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrContextMenu@@AAE@XZ @ 0x69B621D0 (--1CMergedFldrContextMenu@@AAE@XZ.c)
 */

signed __int32 __stdcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMergedFldrContextMenu::~CMergedFldrContextMenu(this);
    operator delete(this);
  }
  return v1;
}
