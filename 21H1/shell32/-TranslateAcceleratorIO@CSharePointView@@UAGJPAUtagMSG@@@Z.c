/*
 * XREFs of ?TranslateAcceleratorIO@CSharePointView@@UAGJPAUtagMSG@@@Z @ 0x69C1D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CSharePointView@@UAGJPAUtagMSG@@@Z @ 0x69C1D7F0 (-TranslateAcceleratorW@CSharePointView@@UAGJPAUtagMSG@@@Z.c)
 */

int __stdcall CSharePointView::TranslateAcceleratorIO(CSharePointView *this, struct tagMSG *a2)
{
  return CSharePointView::TranslateAcceleratorW((CSharePointView *)((char *)this - 20), a2);
}
