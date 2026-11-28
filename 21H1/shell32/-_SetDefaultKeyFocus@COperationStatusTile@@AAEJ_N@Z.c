/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A
 * Callers:
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UAGJXZ @ 0x69B21400 (-SetDefaultKeyFocus@COperationStatusTile@@UAGJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z @ 0x69B1DB14 (-GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AAEPAVElement@DirectUI@@XZ @ 0x69B254BA (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AAEPAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

int __thiscall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, bool a2)
{
  struct DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *VisibleDescendent; // ebx
  unsigned __int16 v6; // ax
  unsigned int i; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // eax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // eax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  int v18; // ebx
  struct DirectUI::Element *AncestorElement; // eax
  struct DirectUI::Element *v21; // [esp+0h] [ebp-20h]
  CopyTileAnimationUtils *v22; // [esp+0h] [ebp-20h]
  struct DirectUI::IClassInfo *v23; // [esp+4h] [ebp-1Ch]
  bool v24; // [esp+4h] [ebp-1Ch]
  struct DirectUI::Element *v25; // [esp+8h] [ebp-18h]
  _DWORD v26[4]; // [esp+10h] [ebp-10h] BYREF

  v26[0] = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v26[3] = 0;
  if ( !a2 && COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v26, (int)this, 3) )
  {
LABEL_25:
    v18 = 0;
    goto LABEL_26;
  }
  v3 = 0;
  v4 = StrToID(L"eltInterruptPane");
  VisibleDescendent = GetVisibleDescendent(*((DirectUI::Element **)this + 19), v4);
  if ( !VisibleDescendent )
  {
    v15 = StrToID(L"eltRegularTile");
    if ( GetVisibleDescendent(*((DirectUI::Element **)this + 19), v15) )
    {
      PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((DirectUI::Element **)this);
    }
    else
    {
      v16 = StrToID(L"animationTileContentsSrc");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((DirectUI::Element **)this + 19), v16);
      if ( PauseOrCancelButtonAsFocusTarget )
        goto LABEL_20;
      v17 = StrToID(L"animationTileContentsDst");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((DirectUI::Element **)this + 19), v17);
    }
LABEL_19:
    if ( !PauseOrCancelButtonAsFocusTarget )
      goto LABEL_21;
    goto LABEL_20;
  }
  v6 = StrToID(L"eltConfirmationInterrupt");
  if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v6) )
  {
    v11 = StrToID(L"eltConflictInterrupt");
    if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v11) )
      goto LABEL_21;
    v12 = StrToID(L"IdTileKeepSource");
    PauseOrCancelButtonAsFocusTarget = DirectUI::Element::FindDescendent(VisibleDescendent, v12);
    if ( !PauseOrCancelButtonAsFocusTarget )
    {
      v14 = StrToID(L"IdTileDefault");
      PauseOrCancelButtonAsFocusTarget = DirectUI::Element::FindDescendent(VisibleDescendent, v14);
      goto LABEL_19;
    }
LABEL_20:
    v3 = PauseOrCancelButtonAsFocusTarget;
    goto LABEL_21;
  }
  for ( i = 0; i < 18; i += 2 )
  {
    if ( *((_DWORD *)this + 72) == dword_69827B00[i] )
    {
      v8 = StrToID((&off_69827B04)[i]);
      v9 = GetVisibleDescendent(*((DirectUI::Element **)this + 19), v8);
      if ( v9
        || (v10 = StrToID(L"eltInterruptCancelBtn"),
            (v9 = GetVisibleDescendent(*((DirectUI::Element **)this + 19), v10)) != 0) )
      {
        v3 = v9;
      }
    }
  }
LABEL_21:
  v18 = -2147467259;
  if ( v3 )
  {
    AncestorElement = _FindAncestorElement(v21, v23);
    if ( AncestorElement )
      *((_BYTE *)AncestorElement + 132) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(v22, v24, v25);
    goto LABEL_25;
  }
LABEL_26:
  COperationStatusTile::Release(this);
  return v18;
}
