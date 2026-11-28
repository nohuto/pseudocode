/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0 (-OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?IsAnimationElement@@YG_NPAVElement@DirectUI@@@Z @ 0x69B1DF6B (-IsAnimationElement@@YG_NPAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?CheckIfTileFocusChanged@CTileAnimationManager@CopyTileAnimationUtils@@QAE_NPAVElement@DirectUI@@@Z @ 0x69C201EC (-CheckIfTileFocusChanged@CTileAnimationManager@CopyTileAnimationUtils@@QAE_NPAVElement@DirectUI@.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ @ 0x69C206FC (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ.c)
 */

char __thiscall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  char v4; // bl
  _DWORD *v5; // ecx
  int v6; // eax
  bool v7; // dl
  int v9; // eax
  int v10; // ecx
  bool v11; // zf
  char v12; // al
  char v13; // al
  int v14; // ecx
  CopyTileAnimationUtils *v15; // [esp+0h] [ebp-28h]
  COperationStatusTile *v16; // [esp+10h] [ebp-18h] BYREF
  int (__stdcall *v17)(_DWORD); // [esp+14h] [ebp-14h] BYREF
  char v18; // [esp+1Bh] [ebp-Dh]
  int v19; // [esp+24h] [ebp-4h]

  v16 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v19 = 0;
  v4 = 0;
  if ( !**((_DWORD **)this + 99) )
    goto LABEL_12;
  v18 = 0;
  if ( IsAnimationElement(*(DirectUI::Element **)a2) )
  {
    v17 = (int (__stdcall *)(_DWORD))DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v17) )
      goto LABEL_24;
  }
  v17 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_DWORD *)a2 + 1, &v17) )
    goto LABEL_24;
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v5 = (_DWORD *)*((_DWORD *)a2 + 1);
    if ( v5 == (_DWORD *)InterruptButton::InterruptClick )
      goto LABEL_24;
    if ( v5 == (_DWORD *)ConflictItemTile::InterruptClick )
      goto LABEL_24;
    if ( v5 == (_DWORD *)ConflictItemTile::LaunchDialog )
      goto LABEL_24;
    v17 = (int (__stdcall *)(_DWORD))DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v17) )
      goto LABEL_24;
  }
  v5 = (_DWORD *)((char *)a2 + 4);
  v6 = *((_DWORD *)a2 + 1);
  if ( v6 == NotifyTileChangingFocusUID )
  {
    v4 = 1;
    if ( *(_DWORD *)a2 != *((_DWORD *)this + 19) )
    {
LABEL_12:
      v7 = 0;
      goto LABEL_13;
    }
    goto LABEL_24;
  }
  if ( v6 != NotifyTileLostFocusUID )
  {
    if ( v6 != NotifyTileReceivedFocusUID )
    {
      v17 = DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v5, &v17) || CopyTileAnimationUtils::IsTileAnimationAllowed(v15) )
        goto LABEL_12;
      v13 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v16, v14, 5);
LABEL_25:
      v7 = v13;
      goto LABEL_13;
    }
    v4 = 1;
    if ( !*((_BYTE *)a2 + 24) && (*((_DWORD *)a2 + 7) == 13 || *((_DWORD *)a2 + 7) == 15)
      || (v11 = !CopyTileAnimationUtils::CTileAnimationManager::CheckIfTileFocusChanged(
                   *((CopyTileAnimationUtils::CTileAnimationManager **)this + 99),
                   *((struct DirectUI::Element **)a2 + 5)),
          v12 = 1,
          v11) )
    {
      v12 = v18;
    }
    if ( !v12 )
      goto LABEL_12;
LABEL_24:
    v13 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v16, (int)v5, 3);
    goto LABEL_25;
  }
  v4 = 1;
  *((_DWORD *)a2 + 7) = *((_DWORD *)this + 32);
  *((_BYTE *)a2 + 32) = 1;
  v7 = 0;
  v9 = *((_DWORD *)this + 99);
  v10 = *(_DWORD *)(v9 + 4);
  if ( v10 )
  {
    *(_BYTE *)(v10 + 64) = 0;
    *(_DWORD *)(*(_DWORD *)(v9 + 4) + 60) = 0;
  }
LABEL_13:
  *a3 = v7;
  COperationStatusTile::Release(this);
  return v4;
}
