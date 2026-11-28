/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34B3D
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32C55 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(int this, int a2)
{
  int v3; // esi
  int v4; // eax
  void *v5; // esi
  int v6; // edi
  void *v8; // [esp+14h] [ebp-1Ch] BYREF
  int v9; // [esp+18h] [ebp-18h] BYREF
  int v10[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v8, (int *)(this + 12 * a2 + 332));
  v10[4] = 0;
  v10[0] = 1;
  v9 = 1;
  v4 = *(_DWORD *)(36 * a2 + this + 372);
  *(_DWORD *)(this + 240) = v4;
  if ( v4 )
  {
    v5 = v8;
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           1,
           v10);
    if ( v6 < 0 )
      goto LABEL_8;
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           2,
           &v9);
    if ( v6 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(this + 192), 1);
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(this + 196), 1);
    v3 = a2;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(this + 192), 0);
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(this + 196), 0);
  }
  v6 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(this, v3, 1, v10[0]);
  if ( v6 >= 0 )
    v6 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(this, v3, 2, v9);
LABEL_8:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return v6;
}
