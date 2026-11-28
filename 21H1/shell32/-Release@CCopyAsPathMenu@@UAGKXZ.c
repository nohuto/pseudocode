/*
 * XREFs of ?Release@CCopyAsPathMenu@@UAGKXZ @ 0x69C741C0
 * Callers:
 *     ?Release@CCopyAsPathMenu@@W7AGKXZ @ 0x699B3440 (-Release@CCopyAsPathMenu@@W7AGKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBA@AGKXZ @ 0x699B3450 (-Release@CCopyAsPathMenu@@WBA@AGKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WM@AGKXZ @ 0x699B3460 (-Release@CCopyAsPathMenu@@WM@AGKXZ.c)
 *     _CCopyAsPathMenu_CreateInstance@12 @ 0x69C74D10 (_CCopyAsPathMenu_CreateInstance@12.c)
 * Callees:
 *     ??_GCCopyAsPathMenu@@EAEPAXI@Z @ 0x69C72AE0 (--_GCCopyAsPathMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CCopyAsPathMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
