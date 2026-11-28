/*
 * XREFs of ?_EnableWakeButton@COfflineMachinePage@@AAEX_N@Z @ 0x69BFB404
 * Callers:
 *     ?_WakeComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB7FE (-_WakeComputer@COfflineMachinePage@@AAEXXZ.c)
 *     ?v_WndProc@COfflineMachinePage@@EAEJPAUHWND__@@IIJ@Z @ 0x69BFB980 (-v_WndProc@COfflineMachinePage@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COfflineMachinePage::_EnableWakeButton(COfflineMachinePage *this, bool a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // esi
  WCHAR Buffer[50]; // [esp+4h] [ebp-68h] BYREF

  v3 = StrToID(L"WakeMachineButton");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, a2 ? 35191 : 35205, Buffer, 50) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, a2);
    }
  }
}
