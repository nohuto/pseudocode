/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UAGKXZ @ 0x69AF3F70
 * Callers:
 *     _CEmptyRecycleBinState_CreateInstance@12 @ 0x69AF5E00 (_CEmptyRecycleBinState_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CEmptyRecycleBinState::Release(CEmptyRecycleBinState *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CEmptyRecycleBinState::`vftable';
    operator delete(this);
  }
  return v1;
}
