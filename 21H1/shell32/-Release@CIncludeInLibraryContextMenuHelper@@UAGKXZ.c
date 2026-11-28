/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UAGKXZ @ 0x69C9A530
 * Callers:
 *     _CIncludeInLibraryContextMenuHelper_CreateInstance@16 @ 0x69C9B661 (_CIncludeInLibraryContextMenuHelper_CreateInstance@16.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AAEPAXI@Z @ 0x69C99974 (--_GCIncludeInLibraryContextMenuHelper@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CIncludeInLibraryContextMenuHelper::Release(CIncludeInLibraryContextMenuHelper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 33);
  if ( !v1 && this )
    CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
