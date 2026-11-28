/*
 * XREFs of ?Release@CDUIViewFrame@@UAGKXZ @ 0x698B1700
 * Callers:
 *     _CDUIViewFrame_CreateInstance@12 @ 0x698B1680 (_CDUIViewFrame_CreateInstance@12.c)
 *     ?Release@CDUIViewFrame@@W7AGKXZ @ 0x699AF410 (-Release@CDUIViewFrame@@W7AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WBA@AGKXZ @ 0x699AF420 (-Release@CDUIViewFrame@@WBA@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WBE@AGKXZ @ 0x699AF430 (-Release@CDUIViewFrame@@WBE@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@AGKXZ @ 0x699AF440 (-Release@CDUIViewFrame@@WBI@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WBM@AGKXZ @ 0x699AF450 (-Release@CDUIViewFrame@@WBM@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@AGKXZ @ 0x699AF460 (-Release@CDUIViewFrame@@WCA@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WCE@AGKXZ @ 0x699AF470 (-Release@CDUIViewFrame@@WCE@AGKXZ.c)
 *     ?Release@CDUIViewFrame@@WM@AGKXZ @ 0x699AF480 (-Release@CDUIViewFrame@@WM@AGKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EAEPAXI@Z @ 0x698B17B0 (--_ECDUIViewFrame@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1);
  return v1;
}
