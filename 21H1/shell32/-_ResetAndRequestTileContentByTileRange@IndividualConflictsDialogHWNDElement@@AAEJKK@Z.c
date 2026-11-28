/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C36019 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88 (--$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement.c)
 *     ?GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z @ 0x69C310D0 (-GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@KPAPAV2@@Z @ 0x69C35AFA (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElemen.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@PAPAV2@@Z @ 0x69C35FA0 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned int a3)
{
  _DWORD *Children; // eax
  unsigned int v5; // edi
  void *v6; // esi
  _DWORD *v7; // ecx
  struct IndividualConflictTileElement *v8; // ecx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  struct IndividualConflictTileElement *v12; // edi
  int v13; // eax
  int v14; // ebx
  DirectUI::Value *v15; // ecx
  const struct CMappingData *v17; // [esp+0h] [ebp-48h]
  bool *v18; // [esp+4h] [ebp-44h]
  _DWORD *v19; // [esp+10h] [ebp-38h]
  unsigned int v20; // [esp+14h] [ebp-34h]
  bool v21[4]; // [esp+18h] [ebp-30h] BYREF
  void *v22; // [esp+1Ch] [ebp-2Ch] BYREF
  unsigned int v23; // [esp+20h] [ebp-28h]
  struct IndividualConflictTileElement *v24; // [esp+24h] [ebp-24h]
  struct IndividualConflictTileElement *v25; // [esp+28h] [ebp-20h] BYREF
  int IsExclusiveSelection; // [esp+2Ch] [ebp-1Ch]
  int v27; // [esp+30h] [ebp-18h]
  DirectUI::Value *v28; // [esp+34h] [ebp-14h] BYREF
  int v29; // [esp+44h] [ebp-4h]

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v22, (int *)this + 3 * *((_DWORD *)this + 78) + 82);
  v29 = 1;
  v28 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v28);
  v19 = Children;
  if ( Children )
  {
    v5 = a2;
    IsExclusiveSelection = 0;
    v20 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v6 = v22;
      v7 = Children + 1;
      do
      {
        if ( (*Children & 0x10000000) != 0 )
          v7 = (_DWORD *)*v7;
        v8 = (struct IndividualConflictTileElement *)element_cast<IndividualConflictTileElement>((void *)v7[v5]);
        v27 = 0;
        v9 = *((_DWORD *)this + 63) - 1;
        v24 = v8;
        v10 = *((_DWORD *)v8 + 45);
        v11 = v5 + v9;
        v23 = v11;
        if ( v10 == *((_DWORD *)this + 65) )
        {
          v12 = v24;
          v25 = 0;
          v27 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(this, v24, v11, &v25);
          if ( v27 >= 0 )
          {
            v12 = v25;
            v24 = v25;
          }
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, v10);
          v12 = v24;
        }
        if ( v23 == *((_DWORD *)this + 65) )
        {
          v25 = 0;
          v13 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(this, v12, &v25);
          v27 = v13;
          if ( v13 < 0 )
            goto LABEL_17;
          v12 = v25;
        }
        else
        {
          IsExclusiveSelection = GetIsExclusiveSelection(
                                   (IndividualConflictsDialogHWNDElement *)((char *)this
                                                                          + 36 * *((_DWORD *)this + 78)
                                                                          + 352),
                                   v23,
                                   v21,
                                   v17,
                                   v18);
          if ( IsExclusiveSelection < 0 )
          {
            v13 = v27;
          }
          else
          {
            IndividualConflictTileElement::ResetTileContentToDiscovering(v12, v23, *((_DWORD *)this + 60), v21[0]);
            v13 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v6 + 20))(
                    *(_DWORD *)(*(_DWORD *)v6 + 20),
                    v6,
                    v23);
            v12 = v24;
            v27 = v13;
          }
        }
        if ( v13 < 0 )
        {
LABEL_17:
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              53,
              (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              *((_DWORD *)v12 + 45),
              v13);
            v13 = v27;
          }
          if ( IsExclusiveSelection >= 0 )
            IsExclusiveSelection = v13;
        }
        Children = v19;
        v5 = a2 + 1;
        a2 = v5;
        v7 = v19 + 1;
      }
      while ( v5 < v20 );
    }
    v14 = IsExclusiveSelection;
  }
  else
  {
    v14 = -2147418113;
  }
  LOBYTE(v29) = 2;
  v15 = v28;
  if ( v28 )
  {
    v28 = 0;
    DirectUI::Value::Release(v15);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
  return v14;
}
