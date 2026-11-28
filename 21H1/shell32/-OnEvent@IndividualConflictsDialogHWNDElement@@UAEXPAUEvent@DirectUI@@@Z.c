/*
 * XREFs of ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C33C6A (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJXZ.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x69C35729 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 *     ?s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z @ 0x69C36B64 (-s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::OnEvent(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v3; // ebx
  unsigned __int16 v4; // ax
  BOOL v5; // ebx
  int v6; // eax
  char v7; // cl
  int v8; // eax
  char Selected; // bl
  bool v10; // zf
  struct CheckboxElement *v11; // eax
  INT_PTR v12; // [esp-4h] [ebp-18h]
  bool v13; // [esp+Ch] [ebp-8h]
  int (__stdcall *v14)(_DWORD); // [esp+10h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 1 )
  {
    v14 = (int (__stdcall *)(_DWORD))DirectUI::BaseScrollBar::Scroll;
    if ( operator==((_DWORD *)a2 + 1, &v14) )
    {
      IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, *((_DWORD *)a2 + 5) / *((_DWORD *)this + 68));
    }
    else
    {
      v14 = DirectUI::Element::KeyboardNavigate;
      if ( operator==((_DWORD *)a2 + 1, &v14) )
        IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(this, a2);
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 3) != 2 )
    goto LABEL_31;
  v14 = DirectUI::Button::Click;
  if ( !operator==((_DWORD *)a2 + 1, &v14) )
    goto LABEL_31;
  v3 = *(struct DirectUI::Element **)a2;
  v4 = StrToID(L"Cancel");
  if ( v3 == DirectUI::Element::FindDescendent(this, v4) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        43,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    LODWORD(v12) = 1;
LABEL_20:
    EndDialog(*((HWND *)this + 47), v12);
    *((_BYTE *)a2 + 8) = 1;
    goto LABEL_31;
  }
  if ( v3 == *((struct DirectUI::Element **)this + 57) )
  {
    if ( *((_DWORD *)this + 99) != *((_DWORD *)this + 102) )
      IndividualConflictsDialogHWNDElement::s_SetIsSkipModeRegistrySetting(SBYTE4(v12));
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        44,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    LODWORD(v12) = 2;
    goto LABEL_20;
  }
  if ( v3 == *((struct DirectUI::Element **)this + 48) || v3 == *((struct DirectUI::Element **)this + 49) )
  {
    v11 = (struct CheckboxElement *)element_cast<CheckboxElement>(v3);
    *((_BYTE *)a2 + 8) = IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(this, v11) >= 0;
  }
  else if ( v3 == *((struct DirectUI::Element **)this + 58) )
  {
    v5 = *((_DWORD *)this + 78) == 0;
    v13 = *((_DWORD *)this + 78) == 0;
    v6 = IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(this);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v5);
      v7 = v8;
      v14 = (int (__stdcall *)(_DWORD))v8;
      if ( v8 >= 0 )
      {
        Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 58));
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 58), Selected == 0);
        v10 = Selected == 0;
        LOBYTE(v5) = v13;
        *(_DWORD *)(*((_DWORD *)this + 75) + 76) = v10;
        v7 = (char)v14;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Dd(
        45,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v5,
        v7);
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
