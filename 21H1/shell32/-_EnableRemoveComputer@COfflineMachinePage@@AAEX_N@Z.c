/*
 * XREFs of ?_EnableRemoveComputer@COfflineMachinePage@@AAEX_N@Z @ 0x69BFB386
 * Callers:
 *     ?_RemoveComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB514 (-_RemoveComputer@COfflineMachinePage@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COfflineMachinePage::_EnableRemoveComputer(COfflineMachinePage *this, bool a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // esi
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  v3 = StrToID(L"removepcLink");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, 0x8986u, Buffer, 260) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
}
