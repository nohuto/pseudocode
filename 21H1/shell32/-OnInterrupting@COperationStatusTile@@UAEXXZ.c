/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D06A (-EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ @ 0x69B24DC4 (-_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F (-_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::OnInterrupting(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  int v3; // ecx
  DirectUI::Element *v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  int v7; // eax
  DirectUI::Element *v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // edi
  unsigned __int16 v11; // ax
  CopyTileAnimationUtils *v12; // [esp+0h] [ebp-24h]
  CopyTileAnimationUtils *v13; // [esp+0h] [ebp-24h]
  bool v14; // [esp+4h] [ebp-20h]
  bool v15; // [esp+4h] [ebp-20h]
  struct DirectUI::Element *v16; // [esp+8h] [ebp-1Ch]
  struct DirectUI::Element *v17; // [esp+8h] [ebp-1Ch]
  _DWORD v18[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 28);
  v18[0] = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v18[3] = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v18, (int)this, 6) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)OperationManager_Interrupted_Info,
        *((_DWORD *)this + 26),
        *((_DWORD *)this + 25));
    v4 = (DirectUI::Element *)*((_DWORD *)this + 12);
    v5 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 60));
    *((_DWORD *)this + 60) = 0;
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 372) )
      {
        v8 = (DirectUI::Element *)*((_DWORD *)this + 12);
        v9 = StrToID(L"eltRegularTile");
        DirectUI::Element::FindDescendent(v8, v9);
        v10 = (DirectUI::Element *)*((_DWORD *)this + 12);
        v11 = StrToID(L"eltInterruptPane");
        DirectUI::Element::FindDescendent(v10, v11);
        if ( CopyTileAnimationUtils::ShowAnimationElement(v12, v14, v16) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(v13, v15, v17);
        COperationStatusTile::_ExecuteOnDisplay(v2);
      }
      if ( COperationStatusTile::_StartAnimation(v2, 2) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt(v2, 0);
      COperationStatusTileProgressTimer::_SuspendCore(*((_DWORD *)this + 17), 0);
      COperationStatusTileRateChart::EnterInterruptedMode(*((COperationStatusTileRateChart **)this + 16));
      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 59) + 20))(*((_DWORD *)this + 59));
    }
  }
  COperationStatusTile::Release(v2);
}
