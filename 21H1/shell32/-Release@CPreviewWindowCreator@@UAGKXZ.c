/*
 * XREFs of ?Release@CPreviewWindowCreator@@UAGKXZ @ 0x69B91FB0
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SGJABU_GUID@@PAPAX@Z @ 0x69B91AC8 (-CreateInstance@CPreviewWindowCreator@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCPreviewWindowCreator@@AAEPAXI@Z @ 0x69B91875 (--_GCPreviewWindowCreator@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CPreviewWindowCreator::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
