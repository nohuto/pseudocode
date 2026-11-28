/*
 * XREFs of ?Release@CCopyMoveToMenu@@UAGKXZ @ 0x69C74260
 * Callers:
 *     ?Release@CCopyMoveToMenu@@W3AGKXZ @ 0x699B3480 (-Release@CCopyMoveToMenu@@W3AGKXZ.c)
 *     ?Release@CCopyMoveToMenu@@W7AGKXZ @ 0x699B3490 (-Release@CCopyMoveToMenu@@W7AGKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WBA@AGKXZ @ 0x699B34A0 (-Release@CCopyMoveToMenu@@WBA@AGKXZ.c)
 *     _CCopyToMenu_CreateInstance@12 @ 0x69C74D70 (_CCopyToMenu_CreateInstance@12.c)
 *     _CMoveToMenu_CreateInstance@12 @ 0x69C74E50 (_CMoveToMenu_CreateInstance@12.c)
 * Callees:
 *     ??_GCCopyMoveToMenu@@EAEPAXI@Z @ 0x69C72B73 (--_GCCopyMoveToMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CCopyMoveToMenu::Release(CCopyMoveToMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CCopyMoveToMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
