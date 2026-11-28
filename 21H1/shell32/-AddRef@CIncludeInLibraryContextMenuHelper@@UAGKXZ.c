/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenuHelper@@UAGKXZ @ 0x69973DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CIncludeInLibraryContextMenuHelper::AddRef(CIncludeInLibraryContextMenuHelper *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 33);
}
