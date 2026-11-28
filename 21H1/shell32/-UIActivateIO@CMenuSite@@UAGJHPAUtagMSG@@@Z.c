/*
 * XREFs of ?UIActivateIO@CMenuSite@@UAGJHPAUtagMSG@@@Z @ 0x69CD1000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::UIActivateIO(CMenuSite *this, int a2, struct tagMSG *a3)
{
  return IUnknown_UIActivateIO(*((_DWORD *)this + 7), a2, a3);
}
