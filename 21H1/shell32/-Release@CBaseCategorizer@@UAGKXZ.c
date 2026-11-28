/*
 * XREFs of ?Release@CBaseCategorizer@@UAGKXZ @ 0x69A83700
 * Callers:
 *     ?Release@CBaseCategorizer@@W3AGKXZ @ 0x699AA2C0 (-Release@CBaseCategorizer@@W3AGKXZ.c)
 *     ?Release@CBaseCategorizer@@W7AGKXZ @ 0x699AA2D0 (-Release@CBaseCategorizer@@W7AGKXZ.c)
 *     _CPerceivedTypeCategorizer_CreateInstance@12 @ 0x69A8508C (_CPerceivedTypeCategorizer_CreateInstance@12.c)
 *     _CRatingsCategorizer_CreateInstance@12 @ 0x69A851A0 (_CRatingsCategorizer_CreateInstance@12.c)
 *     _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F (_CTypeListCategorizer_CreateInstance@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__thiscall **)(CBaseCategorizer *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
