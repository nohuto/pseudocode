/*
 * XREFs of ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UAEXXZ @ 0x69B1E4A0 (-OnCancelled@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E540 (-OnCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E630 (-OnCommandCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0 (-OnCommandPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UAEXXZ @ 0x69B1E790 (-OnCompleted@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1FEB0 (-OnResumingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UAEXXZ @ 0x69B1FF40 (-OnUpFrontConfirming@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D (-_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnima.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B287F6 (-_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnim.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTile::_SetCancelButtonEnabled(COperationStatusTile *this, bool a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax

  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v3 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  DirectUI::Element::SetEnabled(Descendent, a2);
}
