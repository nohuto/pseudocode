/*
 * XREFs of ?GetDrawFlags@CHyperlinkPropertyControl@@UAGJPAH@Z @ 0x69B0D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDrawFlags@CPropertyControlBase@@UAGJPAH@Z @ 0x698E4830 (-GetDrawFlags@CPropertyControlBase@@UAGJPAH@Z.c)
 */

int __stdcall CHyperlinkPropertyControl::GetDrawFlags(CHyperlinkPropertyControl *this, int *a2)
{
  int result; // eax

  result = CPropertyControlBase::GetDrawFlags(this, a2);
  if ( result >= 0 )
    *a2 |= 4u;
  return result;
}
