/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1800E00C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::AddRef(CIncludeInLibraryContextMenuHelper *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 66);
}
