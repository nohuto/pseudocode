/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803280F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180112FC4 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180325058 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803253DC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18032D460 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x18032FA14 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180338200 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180338394 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180474CB0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rsi
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  unsigned __int8 v11; // bp
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  unsigned __int8 v14; // al
  CopyTileAnimationUtils *v15; // rcx
  struct DirectUI::Element *v16; // r8
  struct DirectUI::Element *v17; // r8
  COperationStatusTile *v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v18 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v18, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Interrupted_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    v5 = (DirectUI::Element *)*((_QWORD *)this + 12);
    v6 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 39));
    *((_QWORD *)this + 39) = 0LL;
    if ( v8 >= 0 )
    {
      if ( *((_BYTE *)this + 480) )
      {
        v9 = (DirectUI::Element *)*((_QWORD *)this + 12);
        v10 = StrToID(L"eltRegularTile");
        v11 = (unsigned __int8)DirectUI::Element::FindDescendent(v9, v10);
        v12 = (DirectUI::Element *)*((_QWORD *)this + 12);
        v13 = StrToID(L"eltInterruptPane");
        v14 = (unsigned __int8)DirectUI::Element::FindDescendent(v12, v13);
        LOBYTE(v15) = 1;
        if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v15, v14, v16) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v11, v17);
        COperationStatusTile::_ExecuteOnDisplay(v3);
      }
      if ( (int)COperationStatusTile::_StartAnimation(v3, 2LL) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt(v3, 0LL);
      COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 16), 0LL);
      COperationStatusTileRateChart::EnterInterruptedMode(*((COperationStatusTileRateChart **)this + 15));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    }
  }
  COperationStatusTile::Release(v18);
}
