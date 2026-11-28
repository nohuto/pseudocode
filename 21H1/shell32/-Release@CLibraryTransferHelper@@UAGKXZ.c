/*
 * XREFs of ?Release@CLibraryTransferHelper@@UAGKXZ @ 0x69C40800
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z @ 0x69C41E65 (-s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCLibraryTransferHelper@@AAEPAXI@Z @ 0x69C3FC83 (--_GCLibraryTransferHelper@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLibraryTransferHelper::Release(CLibraryTransferHelper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLibraryTransferHelper::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
