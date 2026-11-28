/*
 * XREFs of ?Release@CCategoryEnum@@UAGKXZ @ 0x69AC3990
 * Callers:
 *     ?Release@CCategoryEnum@@W3AGKXZ @ 0x699AB950 (-Release@CCategoryEnum@@W3AGKXZ.c)
 *     ?Release@CCategoryEnum@@W7AGKXZ @ 0x699AB960 (-Release@CCategoryEnum@@W7AGKXZ.c)
 *     ?Release@CCategoryEnum@@WBA@AGKXZ @ 0x699AB970 (-Release@CCategoryEnum@@WBA@AGKXZ.c)
 *     ?Release@CCategoryEnum@@WM@AGKXZ @ 0x699AB980 (-Release@CCategoryEnum@@WM@AGKXZ.c)
 *     _CCategoryEnum_CreateInstance@12 @ 0x69AC43B0 (_CCategoryEnum_CreateInstance@12.c)
 * Callees:
 *     ??_ECCategoryEnum@@EAEPAXI@Z @ 0x69AC300D (--_ECCategoryEnum@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CCategoryEnum::Release(CCategoryEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 39);
  if ( !v1 && this )
    CCategoryEnum::`vector deleting destructor'(this, 1);
  return v1;
}
