/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34B3D (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34CDD (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35D64 (-_RequestConflictData@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C36460 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(unsigned int this, int a2)
{
  int v3; // ecx
  int updated; // esi
  int v5; // edx
  void *v7; // [esp+10h] [ebp-1Ch] BYREF
  DirectUI::Element *v8; // [esp+14h] [ebp-18h]
  unsigned int v9[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v7, (int *)(this + 12 * a2 + 332));
  v10 = 0;
  v3 = *(_DWORD *)(this + 288);
  v9[0] = 36 * a2;
  updated = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(
              *(_DWORD *)(*(_DWORD *)v3 + 12),
              v3,
              *(_DWORD *)(12 * (a2 + 28) + this));
  if ( updated >= 0 )
  {
    updated = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 28))(*(_DWORD *)(*(_DWORD *)v7 + 28), v7);
    if ( updated >= 0 )
    {
      *(_DWORD *)(this + 240) = *(_DWORD *)(v9[0] + this + 372);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility((IndividualConflictsDialogHWNDElement *)this);
      v9[0] = 0;
      v8 = (DirectUI::Element *)this;
      DirectUI::Element::StartDefer((DirectUI::Element *)this, v9);
      LOBYTE(v10) = 1;
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(this, v5, a2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(this + 312) = a2;
        *(_BYTE *)(this + 316) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(this, a2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(this + 240) )
          {
            updated = IndividualConflictsDialogHWNDElement::_RequestConflictData(
                        (IndividualConflictsDialogHWNDElement *)this,
                        *(_DWORD *)(this + 252),
                        *(_DWORD *)(this + 248));
            if ( updated >= 0 )
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)this,
                          *(_DWORD *)(this + 252));
          }
        }
      }
      LOBYTE(v10) = 2;
      if ( v9[0] )
        DirectUI::Element::EndDefer(v8, v9[0]);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return updated;
}
