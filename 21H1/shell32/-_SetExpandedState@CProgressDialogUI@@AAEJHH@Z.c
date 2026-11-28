/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z @ 0x69BBFD40 (-OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AAEXXZ @ 0x69BC1117 (-_ChangeFromToFields@CProgressDialogUI@@AAEXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z @ 0x69BC31CF (-_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AAEJH@Z @ 0x69BC181A (-_CompleteSetExpanded@CProgressDialogUI@@AAEJH@Z.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AAEHW4_SPACTION@@@Z @ 0x69BC2BC4 (-_IsOneLocationAction@CProgressDialogUI@@AAEHW4_SPACTION@@@Z.c)
 *     ?SHAnimateWindowSize@@YGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x69CBEBAE (-SHAnimateWindowSize@@YGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

int __thiscall CProgressDialogUI::_SetExpandedState(DirectUI::Element **this, DirectUI::Element *a2, int a3)
{
  DirectUI::Element *v4; // ecx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  DirectUI::Element *v9; // eax
  DirectUI::Element *v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // eax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // eax
  int v19; // esi
  DirectUI::Element *v20; // ecx
  double v21; // st7
  HWND v22; // ebx
  int v23; // esi
  int v25; // [esp+10h] [ebp-28h]
  BOOL IsOneLocationAction; // [esp+14h] [ebp-24h]
  float v27; // [esp+14h] [ebp-24h]
  float v28; // [esp+14h] [ebp-24h]
  float v29; // [esp+18h] [ebp-20h]
  float v30; // [esp+18h] [ebp-20h]
  unsigned int v31[5]; // [esp+20h] [ebp-18h] BYREF
  int v32; // [esp+34h] [ebp-4h]

  v25 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          (CProgressDialogUI *)this,
                          *((enum _SPACTION *)this[41] + 30));
  v31[0] = 0;
  DirectUI::Element::StartDefer(v4, v31);
  v32 = 0;
  v5 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v7 = StrToID(L"CollapseButtonArea");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
  DirectUI::Element::SetLayoutPos(v8, a2 != 0 ? 0 : -3);
  DirectUI::Element::SetEnabled(this[52], a2 == 0);
  DirectUI::Element::SetEnabled(this[53], a2 != 0);
  if ( a2 )
    v9 = this[52];
  else
    v9 = this[53];
  if ( (*(unsigned __int8 (__thiscall **)(DirectUI::Element *))(*(_DWORD *)v9 + 136))(v9) )
  {
    if ( a2 )
      v10 = this[53];
    else
      v10 = this[52];
    (*(void (__thiscall **)(DirectUI::Element *))(*(_DWORD *)v10 + 84))(v10);
  }
  if ( a2 )
  {
    v11 = StrToID(L"SummaryProgress");
    v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    DirectUI::Element::SetAlpha(v12, 0);
    v13 = StrToID(L"SummaryProgress");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    DirectUI::Element::SetHeight(v14, 0);
    *((float *)this + 78) = (float)(int)this[74];
    v29 = (float)(int)this[75];
    *((float *)this + 79) = v29;
    if ( IsOneLocationAction )
    {
      v27 = (float)(int)this[73];
      *((float *)this + 79) = v29 - v27;
    }
  }
  else
  {
    v15 = StrToID(L"ExpandedProgress");
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
    DirectUI::Element::SetAlpha(v16, 0);
    v17 = StrToID(L"ExpandedProgress");
    v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v17);
    DirectUI::Element::SetHeight(v18, 0);
    v30 = (float)(int)this[75];
    *((float *)this + 78) = v30;
    *((float *)this + 79) = (float)(int)this[74];
    if ( IsOneLocationAction )
    {
      v28 = (float)(int)this[73];
      *((float *)this + 78) = v30 - v28;
    }
  }
  if ( this[61] )
  {
    v19 = 0;
  }
  else
  {
    v19 = CProgressDialogUI::_CompleteSetExpanded((CProgressDialogUI *)this, (int)a2);
    v25 = v19;
  }
  v20 = this[57];
  if ( v19 >= 0 )
    this[57] = a2;
  if ( a3 && v20 != a2 )
  {
    v21 = *((float *)this + 79);
    v22 = (HWND)this[44];
    v23 = (int)this[76];
    if ( this[61] )
    {
      v19 = SHAnimateWindowSize(v22, 0, 0, v23, (int)*((float *)this + 78), v23, (int)v21);
    }
    else
    {
      SetWindowPos(v22, 0, 0, 0, v23, (int)v21, 0x16u);
      v19 = v25;
    }
  }
  v32 = 1;
  if ( v31[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v31[0]);
  return v19;
}
