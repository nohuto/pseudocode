/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x1803F7174
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F36F0 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803F4C58 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x1803F7714 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1803F5588 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x1803F6F0C (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x18053F658 (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(DirectUI::Element **this, int a2, int a3)
{
  int v6; // esi
  int IsOneLocationAction; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  float v18; // xmm1_4
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  float v23; // xmm1_4
  int v24; // ecx
  HWND v25; // rcx
  int cy; // r8d
  int v27; // edx
  __int64 v29; // [rsp+48h] [rbp-40h]
  DirectUI::Element **v30; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          (CProgressDialogUI *)this,
                          (enum _SPACTION)*((_DWORD *)this[32] + 43));
  v30 = this;
  v31 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v31);
  v8 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v10 = StrToID(L"CollapseButtonArea");
  v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
  DirectUI::Element::SetLayoutPos(v11, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(this[43], a2 == 0);
  DirectUI::Element::SetEnabled(this[44], a2 != 0);
  if ( a2 )
    v12 = this[43];
  else
    v12 = this[44];
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v12 + 272LL))(v12) )
  {
    if ( a2 )
      v13 = this[44];
    else
      v13 = this[43];
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v13 + 168LL))(v13);
  }
  if ( a2 )
  {
    v14 = StrToID(L"SummaryProgress");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
    DirectUI::Element::SetAlpha(v15, 0);
    v16 = StrToID(L"SummaryProgress");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
    DirectUI::Element::SetHeight(v17, 0);
    *((float *)this + 116) = (float)*((int *)this + 112);
    v18 = (float)*((int *)this + 113);
    *((float *)this + 117) = v18;
    if ( IsOneLocationAction )
      *((float *)this + 117) = v18 - (float)*((int *)this + 111);
  }
  else
  {
    v19 = StrToID(L"ExpandedProgress");
    v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v19);
    DirectUI::Element::SetAlpha(v20, 0);
    v21 = StrToID(L"ExpandedProgress");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v21);
    DirectUI::Element::SetHeight(v22, 0);
    v23 = (float)*((int *)this + 113);
    *((float *)this + 116) = v23;
    *((float *)this + 117) = (float)*((int *)this + 112);
    if ( IsOneLocationAction )
      *((float *)this + 116) = v23 - (float)*((int *)this + 111);
  }
  if ( !*((_DWORD *)this + 99) )
    v6 = CProgressDialogUI::_CompleteSetExpanded((CProgressDialogUI *)this, a2);
  v24 = *((_DWORD *)this + 95);
  if ( v6 >= 0 )
    *((_DWORD *)this + 95) = a2;
  if ( a3 && v24 != a2 )
  {
    v25 = (HWND)this[35];
    cy = (int)*((float *)this + 117);
    v27 = *((_DWORD *)this + 114);
    if ( *((_DWORD *)this + 99) )
    {
      LODWORD(v29) = *((_DWORD *)this + 114);
      HIDWORD(v29) = (int)*((float *)this + 116);
      v6 = SHAnimateWindowSize(v25, v29, __PAIR64__(cy, v27));
    }
    else
    {
      SetWindowPos(v25, 0LL, 0, 0, v27, cy, 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v6;
}
