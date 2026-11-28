/*
 * XREFs of ?Release@CItemSetOperations@@UAGKXZ @ 0x69B09EE0
 * Callers:
 *     ?Release@CItemSetOperations@@W7AGKXZ @ 0x699AC940 (-Release@CItemSetOperations@@W7AGKXZ.c)
 *     ?Release@CItemSetOperations@@WBA@AGKXZ @ 0x699AC950 (-Release@CItemSetOperations@@WBA@AGKXZ.c)
 *     ?Release@CItemSetOperations@@WM@AGKXZ @ 0x699AC960 (-Release@CItemSetOperations@@WM@AGKXZ.c)
 *     _CItemSetOperations_CreateInstance@12 @ 0x69B0A280 (_CItemSetOperations_CreateInstance@12.c)
 * Callees:
 *     ??_ECItemSetOperations@@EAEPAXI@Z @ 0x69B09DD0 (--_ECItemSetOperations@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CItemSetOperations::Release(CItemSetOperations *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CItemSetOperations::`vector deleting destructor'(this, 1);
  return v1;
}
