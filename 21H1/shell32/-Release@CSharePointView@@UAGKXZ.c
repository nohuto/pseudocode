/*
 * XREFs of ?Release@CSharePointView@@UAGKXZ @ 0x69C1D3A0
 * Callers:
 *     ?Release@CSharePointView@@W3AGKXZ @ 0x699B2370 (-Release@CSharePointView@@W3AGKXZ.c)
 *     ?Release@CSharePointView@@W7AGKXZ @ 0x699B2380 (-Release@CSharePointView@@W7AGKXZ.c)
 *     ?Release@CSharePointView@@WBA@AGKXZ @ 0x699B2390 (-Release@CSharePointView@@WBA@AGKXZ.c)
 *     ?Release@CSharePointView@@WBE@AGKXZ @ 0x699B23A0 (-Release@CSharePointView@@WBE@AGKXZ.c)
 *     ?Release@CSharePointView@@WBI@AGKXZ @ 0x699B23B0 (-Release@CSharePointView@@WBI@AGKXZ.c)
 *     ?Release@CSharePointView@@WBM@AGKXZ @ 0x699B23C0 (-Release@CSharePointView@@WBM@AGKXZ.c)
 *     ?Release@CSharePointView@@WCA@AGKXZ @ 0x699B23D0 (-Release@CSharePointView@@WCA@AGKXZ.c)
 *     ?Release@CSharePointView@@WCE@AGKXZ @ 0x699B23E0 (-Release@CSharePointView@@WCE@AGKXZ.c)
 *     ?Release@CSharePointView@@WM@AGKXZ @ 0x699B23F0 (-Release@CSharePointView@@WM@AGKXZ.c)
 *     _CreateSharePointView@12 @ 0x69C1F101 (_CreateSharePointView@12.c)
 * Callees:
 *     ??_ECSharePointView@@EAEPAXI@Z @ 0x69C1C920 (--_ECSharePointView@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CSharePointView::Release(CSharePointView *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    CSharePointView::`vector deleting destructor'(this, 1);
  return v1;
}
