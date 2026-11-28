/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UAGKXZ @ 0x69CA6840
 * Callers:
 *     _CLibraryLocationFileDialogEvent_CreateInstance@12 @ 0x69CA6D8E (_CLibraryLocationFileDialogEvent_CreateInstance@12.c)
 * Callees:
 *     ??_GCLibraryLocationFileDialogEvent@@AAEPAXI@Z @ 0x69CA660A (--_GCLibraryLocationFileDialogEvent@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLibraryLocationFileDialogEvent::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
