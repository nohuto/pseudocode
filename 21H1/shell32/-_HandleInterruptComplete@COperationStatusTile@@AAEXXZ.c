/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     CEventSource_IOperationStatusSink_::CallSinks__lambda_1d97ff9ca2f68eb43e6353ab332853d7__const___ @ 0x69B1A22A (CEventSource_IOperationStatusSink_--CallSinks__lambda_1d97ff9ca2f68eb43e6353ab332853d7__const___.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2940B (-_ReleaseCopyConflictInterfaces@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __thiscall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  COperationStatusTile *v5; // ecx
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  int v9; // ecx
  COperationStatusTile *v10; // [esp+Ch] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 32);
  v3 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v7 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v7) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      McTemplateU0q_EtwEventWriteTransfer(
        (int)v5,
        (const EVENT_DESCRIPTOR *)OperationManager_ConfirmationFinished_Info,
        *((_DWORD *)this + 12));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v8 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v8) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            (int)v5,
            (const EVENT_DESCRIPTOR *)OperationManager_ConflictFinished_Info,
            *((_DWORD *)this + 12));
      }
    }
  }
LABEL_9:
  COperationStatusTile::_ReleaseCopyConflictInterfaces(v5, Descendent);
  v10 = this;
  CEventSource_IOperationStatusSink_::CallSinks__lambda_1d97ff9ca2f68eb43e6353ab332853d7__const___(
    (int *)this + 13,
    v9,
    (int)&v10);
  if ( v2 != 8 && v2 != 9 && v2 != 10 && COperationStatusTile::_StartAnimation(this, 3) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, this, 0);
  CoTaskMemFree(*((LPVOID *)this + 69));
  *((_DWORD *)this + 69) = 0;
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 66) + 20))(*((_DWORD *)this + 66));
}
