/*
 * XREFs of ?UIActivateIO@CRatingsControl@@UAGJHPAUtagMSG@@@Z @ 0x69BBA680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::UIActivateIO(HWND *this, int a2, struct tagMSG *a3)
{
  if ( a2 )
    SetFocus(this[14]);
  return 0;
}
