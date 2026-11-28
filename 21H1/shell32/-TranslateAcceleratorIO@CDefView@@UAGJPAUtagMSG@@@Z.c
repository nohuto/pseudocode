/*
 * XREFs of ?TranslateAcceleratorIO@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69A47210
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69956000 (-TranslateAcceleratorW@CDefView@@UAGJPAUtagMSG@@@Z.c)
 */

int __stdcall CDefView::TranslateAcceleratorIO(CDefView *this, struct tagMSG *a2)
{
  return CDefView::TranslateAcceleratorW((CDefView *)((char *)this - 44), a2);
}
