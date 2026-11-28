/*
 * XREFs of ?Release@CPFDropTarget@@UAGKXZ @ 0x69B11B90
 * Callers:
 *     _CPFDropTarget_CreateInstance@16 @ 0x69B13004 (_CPFDropTarget_CreateInstance@16.c)
 * Callees:
 *     ??_ECPFDropTarget@@EAEPAXI@Z @ 0x69B10CF0 (--_ECPFDropTarget@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CPFDropTarget::Release(CPFDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CPFDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
