/*
 * XREFs of ?Release@CAggregateMultipleValues@@UAGKXZ @ 0x69B3A740
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B38DAC (-CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCAggregateMultipleValues@@AAEPAXI@Z @ 0x69B38A85 (--_GCAggregateMultipleValues@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CAggregateMultipleValues::Release(CAggregateMultipleValues *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAggregateMultipleValues::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
