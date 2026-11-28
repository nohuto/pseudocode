/*
 * XREFs of ?Release@CFilterCondition@@UAGKXZ @ 0x69A21380
 * Callers:
 *     ?Release@CFilterCondition@@W3AGKXZ @ 0x699A8750 (-Release@CFilterCondition@@W3AGKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 * Callees:
 *     ??_GCFilterCondition@@AAEPAXI@Z @ 0x69A1FE37 (--_GCFilterCondition@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFilterCondition::Release(CFilterCondition *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFilterCondition::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
