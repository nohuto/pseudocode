/*
 * XREFs of ?TranslateAcceleratorIO@CBaseBar@@UAGJPAUtagMSG@@@Z @ 0x69CDC2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::TranslateAcceleratorIO(CBaseBar *this, struct tagMSG *a2)
{
  return IUnknown_TranslateAcceleratorIO(*((_DWORD *)this + 5), a2);
}
