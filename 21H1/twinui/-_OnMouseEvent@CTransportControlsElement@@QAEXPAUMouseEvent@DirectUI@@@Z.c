/*
 * XREFs of ?_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z @ 0x103C4EC9
 * Callers:
 *     ?OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C46CC (-OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?DUI_IsDragDelta@@YGHPAUMouseDragEvent@DirectUI@@@Z @ 0x103E1D3E (-DUI_IsDragDelta@@YGHPAUMouseDragEvent@DirectUI@@@Z.c)
 */

void __thiscall CTransportControlsElement::_OnMouseEvent(
        CTransportControlsElement *this,
        struct DirectUI::MouseEvent *a2)
{
  CHardwareButtonFlyout *v3; // ecx
  struct DirectUI::MouseDragEvent *v4; // [esp+0h] [ebp-8h]

  if ( *((_BYTE *)a2 + 32) == 1 )
  {
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      *(_WORD *)((char *)this + 43) = 1;
    }
    else if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v3 = (CHardwareButtonFlyout *)*((_DWORD *)this + 13);
      *((_BYTE *)this + 43) = 0;
      CHardwareButtonFlyout::StartDismissTimer(v3);
      if ( !*((_BYTE *)this + 44) )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, a2);
    }
    else if ( *((_DWORD *)a2 + 4) == 3 && DUI_IsDragDelta(v4) )
    {
      *((_BYTE *)this + 44) = 1;
    }
  }
}
