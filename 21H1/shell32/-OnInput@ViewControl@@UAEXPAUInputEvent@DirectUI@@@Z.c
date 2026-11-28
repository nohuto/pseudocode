/*
 * XREFs of ?OnInput@ViewControl@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BAD6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E (-_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z.c)
 */

void __thiscall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // ecx
  int v5; // eax
  DirectUI::Button *v6; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // [esp-4h] [ebp-34h]
  struct DirectUI::Element *v11; // [esp+10h] [ebp-20h]
  _BYTE v12[20]; // [esp+18h] [ebp-18h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v3 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v11 = Descendent;
  }
  else
  {
    Descendent = 0;
    v11 = 0;
  }
  if ( !*((_DWORD *)a2 + 3)
    && *((_DWORD *)a2 + 4) == 1
    && *((_DWORD *)a2 + 2) == 1
    && *(struct DirectUI::Element **)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 32) != 1 )
      goto LABEL_31;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)Descendent,
        (const EVENT_DESCRIPTOR *)ViewControl_UserSplitButtonClick_Start,
        (int)Descendent,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    *((_DWORD *)this + 41) = 1;
    ViewControl::_ShowViewSlider(this, *(struct DirectUI::Element **)a2);
    goto LABEL_30;
  }
  if ( *((_DWORD *)a2 + 2) || *((_DWORD *)a2 + 3) != 1 )
    goto LABEL_31;
  v5 = *((unsigned __int16 *)a2 + 12);
  if ( v5 == 32 || v5 == 13 )
  {
    v7 = StrToID(L"ActionButton");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    Descendent = v11;
    v6 = v8;
  }
  else
  {
    if ( v5 != 40 )
      goto LABEL_31;
    v6 = Descendent;
  }
  if ( v6 )
  {
    if ( *((_DWORD *)a2 + 4) )
    {
      if ( *((_DWORD *)a2 + 4) != 1 || v6 != *((DirectUI::Button **)this + 40) )
        goto LABEL_31;
      if ( v6 == Descendent )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            (int)Descendent,
            (const EVENT_DESCRIPTOR *)ViewControl_UserSplitButtonClick_Start,
            (int)Descendent,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v12);
        *((_DWORD *)this + 41) = 1;
        v9 = StrToID(L"SplitMenuButton");
        v10 = DirectUI::Element::FindDescendent(this, v9);
        ViewControl::_ShowViewSlider(this, v10);
      }
      else
      {
        DirectUI::Button::SetPressed(v6, 0);
        (*(void (__thiscall **)(DirectUI::Button *))(*(_DWORD *)v6 + 148))(v6);
      }
    }
    else
    {
      *((_DWORD *)this + 40) = v6;
      DirectUI::Button::SetPressed(v6, 1);
    }
LABEL_30:
    *((_BYTE *)a2 + 4) = 1;
  }
LABEL_31:
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(this, a2);
}
