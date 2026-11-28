/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UAGJPAUtagMSG@@@Z @ 0x103053D0
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorIO@CAppInstanceView@@UAGJPAUtagMSG@@@Z @ 0x103053A0 (-TranslateAcceleratorIO@CAppInstanceView@@UAGJPAUtagMSG@@@Z.c)
 */

int __stdcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, struct tagMSG *a2)
{
  return CAppInstanceView::TranslateAcceleratorIO((CAppInstanceView *)((char *)this + 32), a2);
}
