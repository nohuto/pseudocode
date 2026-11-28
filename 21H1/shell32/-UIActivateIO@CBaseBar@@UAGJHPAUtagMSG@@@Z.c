/*
 * XREFs of ?UIActivateIO@CBaseBar@@UAGJHPAUtagMSG@@@Z @ 0x69CDC2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::UIActivateIO(CBaseBar *this, int a2, struct tagMSG *a3)
{
  return IUnknown_UIActivateIO(*((_DWORD *)this + 5), a2, a3);
}
