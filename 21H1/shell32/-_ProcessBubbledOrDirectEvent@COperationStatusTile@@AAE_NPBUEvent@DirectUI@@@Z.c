/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0 (-OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AAEXXZ @ 0x69B24CFA (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AAEXXZ.c)
 *     ?_EvaluateSingleResponseForStateMachine@COperationStatusTile@@AAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B24D37 (-_EvaluateSingleResponseForStateMachine@COperationStatusTile@@AAEXW4OPERATION_INTERRUPT_RESPONSE.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B2CE4D (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPON.c)
 *     ?s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z @ 0x69B2D55E (-s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z.c)
 */

char __thiscall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  char v3; // bl
  int v4; // edx
  int v5; // eax
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v9; // eax
  bool Selected; // al
  int AggregatedInterruptResponseFromSingle; // eax
  COperationStatusTile *v12; // esi
  int v13; // eax
  DirectUI::Element *v14; // esi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  DirectUI::Element *v17; // eax
  COperationStatusTile *v18; // ecx
  struct DirectUI::Element *Root; // eax
  void *v20; // eax
  DirectUI::Element *v21; // ebx
  HWND v22; // eax
  HWND Parent; // eax
  DirectUI::Element *v24; // edi
  unsigned __int16 ID; // si
  unsigned __int16 v26; // si
  WPARAM v28; // [esp-8h] [ebp-1Ch]
  LPARAM v29; // [esp+0h] [ebp-14h]
  int (__stdcall *v30)(_DWORD); // [esp+Ch] [ebp-8h] BYREF
  COperationStatusTile *v31; // [esp+10h] [ebp-4h]

  v3 = 0;
  v31 = (COperationStatusTile *)this;
  v4 = *((_DWORD *)a2 + 3);
  if ( v4 == 2 || !v4 )
  {
    if ( *((_DWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 20));
      return 1;
    }
    if ( v4 == 2 )
    {
      v30 = DirectUI::Element::KeyboardNavigate;
      if ( operator==((_DWORD *)a2 + 1, &v30) )
      {
        if ( *((_DWORD *)a2 + 5) == 8 || *((_DWORD *)a2 + 5) == 10 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
      }
      else
      {
        v5 = *((_DWORD *)a2 + 1);
        if ( v5 == InterruptButton::InterruptClick )
        {
          v6 = this[19];
          v7 = StrToID(L"eltInterruptDoForAll");
          Descendent = DirectUI::Element::FindDescendent(v6, v7);
          v9 = (DirectUI::Element *)element_cast<CheckboxElement>(Descendent);
          Selected = DirectUI::Element::GetSelected(v9);
          AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                    Selected,
                                                    *((_DWORD *)a2 + 5));
          v12 = v31;
          *((_DWORD *)v31 + 68) = AggregatedInterruptResponseFromSingle;
          v13 = *((_DWORD *)a2 + 5);
          if ( (v13 & 1) != 0 )
          {
            ConfirmationInterruptElement::s_SetDoForAllRegistrySetting(v29);
            v13 = *((_DWORD *)a2 + 5);
          }
          COperationStatusTile::_EvaluateSingleResponseForStateMachine(v12, v13);
          return 1;
        }
        if ( v5 == ConflictItemTile::InterruptClick )
        {
          v14 = this[19];
          v15 = StrToID(L"eltInterruptDoForAll");
          v16 = DirectUI::Element::FindDescendent(v14, v15);
          if ( v16 )
          {
            v17 = (DirectUI::Element *)element_cast<CheckboxElement>(v16);
            **((_DWORD **)a2 + 5) = DirectUI::Element::GetSelected(v17);
          }
          v18 = v31;
          *((_DWORD *)v31 + 68) = *((_DWORD *)a2 + 5);
          COperationStatusTile::_EvaluateAgregatedResponseForStateMachine(v18);
          return 1;
        }
        if ( v5 == ConflictItemTile::LaunchDialog )
        {
          Root = DirectUI::Element::GetRoot(this[19]);
          v20 = element_cast<DirectUI::HWNDElement>(Root);
          v21 = this[12];
          v22 = (HWND)(*(int (__thiscall **)(void *))(*(_DWORD *)v20 + 180))(v20);
          Parent = GetParent(v22);
          HIDWORD(v28) = v21;
          v3 = 0;
          LODWORD(v28) = 0;
          PostMessageW(Parent, 0x8000u, v28, v29);
        }
        else
        {
          v30 = (int (__stdcall *)(_DWORD))DirectUI::Button::Click;
          if ( operator==((_DWORD *)a2 + 1, &v30) )
          {
            v24 = *(DirectUI::Element **)a2;
            ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
            if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
            {
              COperationStatusTile::_CancelCore((int)v31, 0);
              return 1;
            }
            v26 = DirectUI::Element::GetID(v24);
            if ( v26 == (unsigned __int16)StrToID(L"eltPauseButton") )
            {
              COperationStatusTile::_SetStateMachineUserEvent(v31, 0);
              return 1;
            }
          }
        }
      }
    }
  }
  return v3;
}
