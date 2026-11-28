/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UAGKXZ @ 0x69C31D40
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W3AGKXZ @ 0x699B25C0 (-Release@CFreeThreadedConflictDialogProxyWrapper@@W3AGKXZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FIL.c)
 * Callees:
 *     ??_GCFreeThreadedConflictDialogProxyWrapper@@IAEPAXI@Z @ 0x69C302DF (--_GCFreeThreadedConflictDialogProxyWrapper@@IAEPAXI@Z.c)
 */

signed __int32 __stdcall CFreeThreadedConflictDialogProxyWrapper::Release(
        CFreeThreadedConflictDialogProxyWrapper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFreeThreadedConflictDialogProxyWrapper::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
