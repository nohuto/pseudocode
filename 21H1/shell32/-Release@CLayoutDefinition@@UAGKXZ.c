/*
 * XREFs of ?Release@CLayoutDefinition@@UAGKXZ @ 0x69B14BF0
 * Callers:
 *     ?Release@CLayoutDefinition@@W3AGKXZ @ 0x699ACFC0 (-Release@CLayoutDefinition@@W3AGKXZ.c)
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCLayoutDefinition@@UAEPAXI@Z @ 0x69B13480 (--_GCLayoutDefinition@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CLayoutDefinition::Release(CLayoutDefinition *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CLayoutDefinition::`scalar deleting destructor'(this, 1);
  return v1;
}
