/*
 * XREFs of ?OnFocusChange@CDefView@@UAGJH@Z @ 0x6992E650
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleNM_SETFOCUS@CDefView@@AAEXXZ @ 0x6994A8CA (-_HandleNM_SETFOCUS@CDefView@@AAEXXZ.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 */

int __stdcall CDefView::OnFocusChange(CDefView *this, int a2)
{
  CDefView *v2; // ecx

  v2 = (CDefView *)((char *)this - 176);
  if ( a2 )
    CDefView::_HandleNM_SETFOCUS(v2);
  else
    CDefView::_OnStateChange(v2, 1u);
  return 0;
}
