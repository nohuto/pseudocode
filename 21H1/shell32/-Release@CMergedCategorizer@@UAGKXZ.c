/*
 * XREFs of ?Release@CMergedCategorizer@@UAGKXZ @ 0x69B64DE0
 * Callers:
 *     ?Release@CMergedCategorizer@@W3AGKXZ @ 0x699AE5A0 (-Release@CMergedCategorizer@@W3AGKXZ.c)
 *     _CMergedCategorizer_CreateInstance@12 @ 0x69B68090 (_CMergedCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??_GCMergedCategorizer@@AAEPAXI@Z @ 0x69B622AD (--_GCMergedCategorizer@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMergedCategorizer::Release(CMergedCategorizer *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMergedCategorizer::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
