/*
 * XREFs of ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B
 * Callers:
 *     ?OnDestroy@ViewControl@@UAEXXZ @ 0x698F99C0 (-OnDestroy@ViewControl@@UAEXXZ.c)
 *     ?UnFreeze@ViewControl@@QAEXXZ @ 0x69BADD96 (-UnFreeze@ViewControl@@QAEXXZ.c)
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?s_WndProc@CViewSlider@@CGJPAUHWND__@@IIJ@Z @ 0x69BAFAA0 (-s_WndProc@CViewSlider@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??_ECViewSlider@@UAEPAXI@Z @ 0x69BAD0D0 (--_ECViewSlider@@UAEPAXI@Z.c)
 */

signed __int32 __thiscall CViewSlider::Release(CViewSlider *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CViewSlider::`vector deleting destructor'(this, 1);
  return v1;
}
