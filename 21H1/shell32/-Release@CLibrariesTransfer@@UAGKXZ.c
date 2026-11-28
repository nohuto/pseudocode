/*
 * XREFs of ?Release@CLibrariesTransfer@@UAGKXZ @ 0x69C407D0
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z @ 0x69C41E03 (-s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCLibrariesTransfer@@AAEPAXI@Z @ 0x69C3FC21 (--_GCLibrariesTransfer@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLibrariesTransfer::Release(CLibrariesTransfer *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLibrariesTransfer::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
