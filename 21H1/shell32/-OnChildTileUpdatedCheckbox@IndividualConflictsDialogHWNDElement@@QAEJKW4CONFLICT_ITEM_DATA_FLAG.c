/*
 * XREFs of ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QAEJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C314DA
 * Callers:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3622F (-_SelectTileCheckbox@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B0F (-UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLIC.c)
 *     _WPP_SF_DDD@28 @ 0x69C36C32 (_WPP_SF_DDD@28_ea_69C36C32.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
        _DWORD *this,
        unsigned int a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // esi
  void *v8[4]; // [esp+10h] [ebp-10h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DDD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, a4, a3);
  CollectedConflictTelemetry::UpdateIndividualResponse(this[75], a2, a3, a4, a5);
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)v8, &this[3 * this[78] + 82]);
  v8[3] = 0;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, int))(*(_DWORD *)v8[0] + 28))(
         *(_DWORD *)(*(_DWORD *)v8[0] + 28),
         v8[0],
         a2,
         a5,
         a3,
         a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
