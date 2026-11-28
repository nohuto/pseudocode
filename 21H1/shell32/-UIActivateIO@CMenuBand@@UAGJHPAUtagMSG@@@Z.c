/*
 * XREFs of ?UIActivateIO@CMenuBand@@UAGJHPAUtagMSG@@@Z @ 0x69CD5CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 */

int __stdcall CMenuBand::UIActivateIO(CMenuBand *this, int a2, struct tagMSG *a3)
{
  return CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 12), a2, a3, 1);
}
