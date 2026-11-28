/*
 * XREFs of ?Release@CTopViewCommandEnumerator@@UAGKXZ @ 0x69AE2150
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z @ 0x69AE1575 (-CTopViewCommandEnumerator_Create@@YGJABUTOPVIEWKEY@@W4TVCMODE@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCTopViewCommandEnumerator@@AAEPAXI@Z @ 0x69AE0F85 (--_GCTopViewCommandEnumerator@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CTopViewCommandEnumerator::Release(CTopViewCommandEnumerator *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CTopViewCommandEnumerator::`scalar deleting destructor'((CFolderTypeDescription **)this, (unsigned int)this);
  return v1;
}
