/*
 * XREFs of ?OnDestroy@ViewControl@@UAEXXZ @ 0x698F99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B (-Release@CViewSlider@@QAEKXZ.c)
 */

void __thiscall ViewControl::OnDestroy(ViewControl *this)
{
  int v2; // eax
  CViewSlider *v3; // ecx

  v2 = *((_DWORD *)this + 44);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 164) = 0;
    v3 = (CViewSlider *)*((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 0;
    if ( v3 )
      CViewSlider::Release(v3);
  }
  DirectUI::Element::OnDestroy(this);
}
