/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UAGKXZ @ 0x69B3A810
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@W3AGKXZ @ 0x699ADA80 (-Release@CPartialPropertyChangeOperation@@W3AGKXZ.c)
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleValues@@ABU_GUID@@PAPAX@Z @ 0x69B3900D (-CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleVal.c)
 * Callees:
 *     ??_GCPartialPropertyChangeOperation@@AAEPAXI@Z @ 0x69B38BD9 (--_GCPartialPropertyChangeOperation@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CPartialPropertyChangeOperation::Release(CPartialPropertyChangeOperation *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CPartialPropertyChangeOperation::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
