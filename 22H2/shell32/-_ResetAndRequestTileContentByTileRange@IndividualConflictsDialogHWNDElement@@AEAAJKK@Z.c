/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804906F4
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804909E8 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x180491234 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180487FC0 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x18048A048 (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x18048B30C (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x1804903D8 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180490948 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  _DWORD *Children; // r8
  int IsExclusiveSelection; // edi
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  int *v12; // rax
  int *v13; // r13
  int v14; // r15d
  unsigned int v15; // r12d
  bool v17; // [rsp+30h] [rbp-50h] BYREF
  struct IndividualConflictTileElement *v18; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-28h]
  _DWORD *v23; // [rsp+60h] [rbp-20h]
  DirectUI::Value *v24; // [rsp+68h] [rbp-18h] BYREF

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v21, (__int64 *)this + 3 * *((int *)this + 126) + 66);
  v24 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 44), &v24);
  v23 = Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v19 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v8 = Children + 2;
      v22 = Children + 2;
      v9 = 8LL * a2;
      v20 = v9;
      v10 = v21;
      do
      {
        if ( (*Children & 0x10000000) != 0 )
          v11 = (_QWORD *)*v8;
        else
          v11 = v8;
        v12 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v11 + v9));
        v13 = v12;
        v14 = 0;
        v15 = a2 + *((_DWORD *)this + 103) - 1;
        if ( v12[74] == *((_DWORD *)this + 105) )
        {
          v18 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v12,
                  v15,
                  &v18);
          if ( v14 >= 0 )
            v13 = (int *)v18;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        }
        if ( v15 == *((_DWORD *)this + 105) )
        {
          v18 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v13,
                  &v18);
          if ( v14 < 0 )
            goto LABEL_17;
          v13 = (int *)v18;
        }
        else
        {
          IsExclusiveSelection = GetIsExclusiveSelection(
                                   v15,
                                   (IndividualConflictsDialogHWNDElement *)((char *)this
                                                                          + 56 * *((int *)this + 126)
                                                                          + 576),
                                   &v17);
          if ( IsExclusiveSelection >= 0 )
          {
            IndividualConflictTileElement::ResetTileContentToDiscovering(
              (IndividualConflictTileElement *)v13,
              v15,
              *((_DWORD *)this + 100),
              v17);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v15);
          }
        }
        if ( v14 < 0 )
        {
LABEL_17:
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x35u,
              (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
              v13[74]);
          }
          if ( IsExclusiveSelection >= 0 )
            IsExclusiveSelection = v14;
        }
        ++a2;
        v9 = v20 + 8;
        v20 += 8LL;
        v8 = v22;
        Children = v23;
      }
      while ( a2 < v19 );
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
  CValuePtr::Release(&v24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
  return (unsigned int)IsExclusiveSelection;
}
