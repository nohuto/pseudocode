/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AAEJKKPAK0@Z @ 0x69C33D86 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AAEJKKPAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34258 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C36019 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C367EF (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?s_IntersectRanges@IndividualConflictsDialogHWNDElement@@CGJKKKKPAK0@Z @ 0x69C36B0E (-s_IntersectRanges@IndividualConflictsDialogHWNDElement@@CGJKKKKPAK0@Z.c)
 *     _WPP_SF_DDD@28 @ 0x69C36C32 (_WPP_SF_DDD@28_ea_69C36C32.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  _UNKNOWN **v6; // esi
  bool v7; // zf
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  int v12; // eax
  bool v13; // sf
  unsigned int *v15; // [esp+0h] [ebp-38h]
  unsigned int *v16; // [esp+4h] [ebp-34h]
  unsigned int v17; // [esp+10h] [ebp-28h] BYREF
  unsigned int v18; // [esp+14h] [ebp-24h] BYREF
  unsigned int v19; // [esp+18h] [ebp-20h] BYREF
  unsigned int v20; // [esp+1Ch] [ebp-1Ch] BYREF
  DirectUI::Element *v21; // [esp+20h] [ebp-18h]
  unsigned int v22[4]; // [esp+24h] [ebp-14h] BYREF
  int v23; // [esp+34h] [ebp-4h]

  v22[0] = 0;
  v21 = this;
  DirectUI::Element::StartDefer(this, v22);
  v23 = 0;
  v3 = *((_DWORD *)this + 62);
  v4 = (v3 - *((_DWORD *)this + 64)) >> 1;
  v19 = v3;
  if ( a2 >= v4 )
  {
    v5 = *((_DWORD *)this + 60) - v3;
    v20 = v5;
    if ( a2 - v4 <= v5 )
    {
      v5 = a2 - v4;
      v20 = a2 - v4;
    }
  }
  else
  {
    v5 = 0;
    v20 = 0;
  }
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    v7 = (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0;
    v19 = v3;
    if ( !v7 )
    {
      WPP_SF_DDD(
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        a2,
        *((_DWORD *)this + 63),
        v5);
      v3 = *((_DWORD *)this + 62);
      v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
      v19 = v3;
    }
  }
  v17 = 0;
  v18 = 0;
  v8 = IndividualConflictsDialogHWNDElement::s_IntersectRanges(v5, v3, (unsigned int)&v17, (unsigned int)&v18, v15, v16);
  v9 = v8;
  if ( v8 == 1 )
  {
    v10 = v19;
    v11 = v20;
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[7] & 8) != 0 )
    {
      WPP_SF_Dd(56, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v6[4], (int)v6[5], v19, v20);
      v10 = *((_DWORD *)this + 62);
    }
    *((_DWORD *)this + 63) = v11;
    v12 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, 1u, v10);
LABEL_24:
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
    v9 = v12;
    v13 = v12 < 0;
LABEL_25:
    if ( !v13 )
    {
LABEL_26:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_30;
    }
    goto LABEL_27;
  }
  v13 = v8 < 0;
  if ( v8 )
    goto LABEL_25;
  if ( v18 == v19 )
  {
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[7] & 8) != 0 )
      WPP_SF_(57, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v6[4], (int)v6[5]);
    v9 = 1;
    goto LABEL_26;
  }
  v9 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v17, v18, &v20, &v19);
  if ( v9 >= 0 )
  {
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[7] & 8) != 0 )
      WPP_SF_Dd(58, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v6[4], (int)v6[5], v19, v20);
    v12 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v20, v19);
    goto LABEL_24;
  }
LABEL_27:
  if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[7] & 2) != 0 )
    WPP_SF_d(59, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v6[4], (int)v6[5], v9);
LABEL_30:
  v23 = 1;
  if ( v22[0] )
    DirectUI::Element::EndDefer(v21, v22[0]);
  return v9;
}
