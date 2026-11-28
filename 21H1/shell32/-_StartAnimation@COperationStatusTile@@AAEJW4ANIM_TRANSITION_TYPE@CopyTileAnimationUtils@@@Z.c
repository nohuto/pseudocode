/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B
 * Callers:
 *     ?OnDone@COperationStatusTile@@UAEXXZ @ 0x69B1E9C0 (-OnDone@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z @ 0x69B216C0 (-SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4 (-_HandleInterruptComplete@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x69B1AD6D (--$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QAE@PAVScrollViewer@DirectUI@@@Z @ 0x69B1B5C3 (--0CScrollBarFlickerRemover@@QAE@PAVScrollViewer@DirectUI@@@Z.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B28FDC (-_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?GetParentByID@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@G@Z @ 0x69C204EE (-GetParentByID@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@G@Z.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ @ 0x69C6142A (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ.c)
 */

int __thiscall COperationStatusTile::_StartAnimation(_BYTE *this, char *a2)
{
  int started; // edi
  struct DirectUI::Element *ParentByID; // eax
  struct DirectUI::ScrollViewer *v5; // eax
  CopyTileAnimationUtils *v7; // [esp+0h] [ebp-20h]
  struct DirectUI::Element *v8; // [esp+4h] [ebp-1Ch]
  unsigned __int16 v9; // [esp+8h] [ebp-18h]
  DirectUI::BaseScrollViewer *v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h]

  started = COperationStatusTile::_PutStateMachineOnHold((int)this, (int)a2);
  if ( started >= 0 )
  {
    StrToID(L"eltScroll");
    ParentByID = CopyTileAnimationUtils::GetParentByID(v7, v8, v9);
    v5 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(ParentByID);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v10, v5);
    v11 = 0;
    started = COperationStatusTile::_ExecuteStartAnimation((int)this, a2);
    if ( started < 0 )
    {
      this[400] = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(this + 128));
    }
    v11 = 1;
    if ( v10 )
      DirectUI::BaseScrollViewer::SetYBarVisibility(v10, 0);
  }
  return started;
}
