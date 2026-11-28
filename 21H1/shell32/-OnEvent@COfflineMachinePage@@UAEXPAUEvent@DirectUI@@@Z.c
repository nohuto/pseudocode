/*
 * XREFs of ?OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFB050
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x69B3512D (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB514 (-_RemoveComputer@COfflineMachinePage@@AAEXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB7FE (-_WakeComputer@COfflineMachinePage@@AAEXXZ.c)
 */

void __thiscall COfflineMachinePage::OnEvent(COfflineMachinePage *this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  int (__stdcall *v4)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) != 1 )
    goto LABEL_8;
  v4 = DirectUI::Button::Click;
  if ( !operator==(&v4, (_DWORD *)a2 + 1) )
    goto LABEL_8;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( (unsigned __int16)StrToID(L"WakeMachineButton") == ID )
  {
    COfflineMachinePage::_WakeComputer(this);
  }
  else
  {
    if ( (unsigned __int16)StrToID(L"removepcLink") != ID )
      goto LABEL_8;
    COfflineMachinePage::_RemoveComputer(this);
  }
  *((_BYTE *)a2 + 8) = 1;
LABEL_8:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
