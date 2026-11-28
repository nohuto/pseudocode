/*
 * XREFs of ?OnComplete@CAnimationCallback@@UAGXPAUIAnimation@@W4ETime@2@@Z @ 0x69B354C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAnimationCallback::OnComplete(int a1, int a2, int a3)
{
  DirectUI::Element *v3; // ecx
  unsigned int result; // eax

  v3 = *(DirectUI::Element **)(a1 + 8);
  if ( v3 )
  {
    if ( !*(_BYTE *)(a1 + 12) )
    {
      DirectUI::Element::SetLayoutPos(v3, -3);
      DirectUI::Element::RemoveListener(*(DirectUI::Element **)(a1 + 8), (struct DirectUI::IElementListener *)(a1 + 4));
      result = DirectUI::Element::Release(*(DirectUI::Element **)(a1 + 8));
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  return result;
}
