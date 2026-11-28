/*
 * XREFs of ?_CompleteSetExpanded@CProgressDialogUI@@AAEJH@Z @ 0x69BC181A
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProgressDialogUI::_CompleteSetExpanded(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  unsigned int v13[4]; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v13[0] = 0;
  DirectUI::Element::StartDefer(this, v13);
  v14 = 0;
  if ( a2 )
  {
    v3 = StrToID(L"ExpandedProgress");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    DirectUI::Element::SetAlpha(Descendent, 255);
    v5 = StrToID(L"ExpandedProgress");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    DirectUI::Element::SetHeight(v6, *((_DWORD *)this + 70));
  }
  else
  {
    v7 = StrToID(L"SummaryProgress");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    DirectUI::Element::SetAlpha(v8, 255);
    v9 = StrToID(L"SummaryProgress");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetHeight(v10, *((_DWORD *)this + 71));
  }
  v14 = 1;
  if ( v13[0] )
    DirectUI::Element::EndDefer(this, v13[0]);
  return 0;
}
