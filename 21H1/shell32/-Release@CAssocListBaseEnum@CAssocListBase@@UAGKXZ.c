/*
 * XREFs of ?Release@CAssocListBaseEnum@CAssocListBase@@UAGKXZ @ 0x69AC0D30
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAssocListBaseEnum@CAssocListBase@@AAEPAXI@Z @ 0x69ABFC34 (--_GCAssocListBaseEnum@CAssocListBase@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CAssocListBase::CAssocListBaseEnum::Release(CAssocListBase::CAssocListBaseEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAssocListBase::CAssocListBaseEnum::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
