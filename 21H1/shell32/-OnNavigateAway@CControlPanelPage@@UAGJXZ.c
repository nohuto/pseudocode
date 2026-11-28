/*
 * XREFs of ?OnNavigateAway@CControlPanelPage@@UAGJXZ @ 0x698D7D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelPage::OnNavigateAway(CControlPanelPage *this)
{
  if ( *((_DWORD *)this + 1) )
    IUnknown_ProfferService(*((_DWORD *)this - 1), &IID_IShellSearchTargetServices, 0, (char *)this + 4);
  return 0;
}
