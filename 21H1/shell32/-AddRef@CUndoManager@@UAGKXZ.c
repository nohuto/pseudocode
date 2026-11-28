/*
 * XREFs of ?AddRef@CUndoManager@@UAGKXZ @ 0x69971250
 * Callers:
 *     ?AddRef@CUndoManager@@W3AGKXZ @ 0x699AC1D0 (-AddRef@CUndoManager@@W3AGKXZ.c)
 *     ?AddRef@CRecycleBinBase@@W7AGKXZ @ 0x699B2BC0 (-AddRef@CRecycleBinBase@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CUndoManager::AddRef(CUndoManager *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 23);
}
