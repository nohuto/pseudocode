/*
 * XREFs of ?SetControlVisible@CAppControlHost@@UAGJH@Z @ 0x698F1010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppControlHost::SetControlVisible(CAppControlHost *this, int a2)
{
  int v2; // ebx

  DirectUI::Element::SetVisible((CAppControlHost *)((char *)this - 212), a2 != 0);
  v2 = 2 * (a2 != 0) - 3;
  if ( DirectUI::Element::GetLayoutPos((CAppControlHost *)((char *)this - 212)) == v2 )
    return 1;
  DirectUI::Element::SetLayoutPos((CAppControlHost *)((char *)this - 212), v2);
  return 0;
}
