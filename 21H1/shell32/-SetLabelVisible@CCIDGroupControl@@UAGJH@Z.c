/*
 * XREFs of ?SetLabelVisible@CCIDGroupControl@@UAGJH@Z @ 0x698F9070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCIDGroupControl::SetLabelVisible(CCIDGroupControl *this, int a2)
{
  return DirectUI::Element::SetLayoutPos((CCIDGroupControl *)((char *)this - 132), 2 * (a2 != 0) - 3);
}
