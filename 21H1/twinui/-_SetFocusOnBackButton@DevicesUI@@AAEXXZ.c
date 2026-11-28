/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AAEXXZ @ 0x104046B8
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10403BD9 (-_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  DirectUI::Element *Root; // eax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v4; // [esp-4h] [ebp-Ch]

  v4 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(this);
  Descendent = DirectUI::Element::FindDescendent(Root, v4);
  if ( Descendent )
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
}
