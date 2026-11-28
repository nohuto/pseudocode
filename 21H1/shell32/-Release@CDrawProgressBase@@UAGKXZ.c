/*
 * XREFs of ?Release@CDrawProgressBase@@UAGKXZ @ 0x69B0D8E0
 * Callers:
 *     ?Release@CDrawProgressBar@@UAGKXZ @ 0x69B0D8D0 (-Release@CDrawProgressBar@@UAGKXZ.c)
 *     _CDrawPercentFull_CreateInstance@12 @ 0x69B10570 (_CDrawPercentFull_CreateInstance@12.c)
 *     _CDrawProgressBar_CreateInstance@12 @ 0x69B105F0 (_CDrawProgressBar_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CDrawProgressBase::Release(CDrawProgressBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    (*(void (__thiscall **)(CDrawProgressBase *, int))(*(_DWORD *)this + 92))(this, 1);
  return v1;
}
