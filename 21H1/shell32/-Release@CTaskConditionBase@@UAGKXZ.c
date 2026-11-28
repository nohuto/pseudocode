/*
 * XREFs of ?Release@CTaskConditionBase@@UAGKXZ @ 0x69AFCBA0
 * Callers:
 *     ?Release@CTaskConditionCombiner@@UAGKXZ @ 0x69AFCBE0 (-Release@CTaskConditionCombiner@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CTaskConditionBase::Release(CTaskConditionBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    (*(void (__thiscall **)(CTaskConditionBase *, int))(*(_DWORD *)this + 16))(this, 1);
  return v1;
}
