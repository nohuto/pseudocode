/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x180491234
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048A760 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18048E164 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180490E38 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x18048DBC8 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18048E23C (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804906F4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804909E8 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180491484 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1804919FC (WPP_SF_DDD_ea_1804919FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // ebp
  CPublishedItemsService *v8; // rbx
  unsigned int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // esi
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  int v15; // r8d
  int v16; // r8d
  int v17; // eax
  int v18; // esi
  unsigned int v19; // esi
  unsigned int v21; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-34h] BYREF
  IndividualConflictsDialogHWNDElement *v23; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-28h] BYREF

  v23 = this;
  v24 = 0;
  DirectUI::Element::StartDefer(this, &v24);
  v5 = *((_DWORD *)this + 102);
  v6 = (unsigned int)(v5 - *((_DWORD *)this + 104)) >> 1;
  if ( a2 >= v6 )
  {
    v7 = a2 - v6;
    if ( a2 - v6 > *((_DWORD *)this + 100) - v5 )
      v7 = *((_DWORD *)this + 100) - v5;
  }
  else
  {
    v7 = 0;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, v4, a2, *((_DWORD *)this + 103), v7);
    v5 = *((_DWORD *)this + 102);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *((_DWORD *)this + 103);
  v10 = 0;
  v11 = 0;
  v12 = 1;
  if ( v5 )
  {
    v13 = v5 + v9 - 1;
    v14 = v5 + v7 - 1;
    if ( v13 >= v7 && v14 >= v9 )
    {
      v12 = 0;
      v10 = *((_DWORD *)this + 103);
      if ( v9 <= v7 )
        v10 = v7;
      v15 = v5 + v9 - 1;
      if ( v13 >= v14 )
        v15 = v5 + v7 - 1;
      v11 = v15 - v10 + 1;
    }
  }
  if ( v12 == 1 )
  {
    v16 = v5;
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x38u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v5);
      v16 = *((_DWORD *)this + 102);
    }
    *((_DWORD *)this + 103) = v7;
    v17 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, 1u, v16);
    goto LABEL_31;
  }
  if ( v11 == v5 )
  {
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x39u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
    v18 = 1;
    goto LABEL_32;
  }
  v18 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v10, v11, &v22, &v21);
  if ( v18 >= 0 )
  {
    v19 = v22;
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x3Au, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v21);
    v17 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v19, v21);
LABEL_31:
    v8 = WPP_GLOBAL_Control;
    v18 = v17;
    if ( v17 >= 0 )
    {
LABEL_32:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_36;
    }
  }
  if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v8 + 2), 0x3Bu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v18);
LABEL_36:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return (unsigned int)v18;
}
