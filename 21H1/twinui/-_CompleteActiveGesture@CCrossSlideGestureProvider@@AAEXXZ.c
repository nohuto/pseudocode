/*
 * XREFs of ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F
 * Callers:
 *     ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UAGJPAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x102B6300 (-OnViewportStatusChanged@CCrossSlideGestureProvider@@UAGJPAUIDirectManipulationViewport@@W4DIREC.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUT.c)
 * Callees:
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x102B74C4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __thiscall CCrossSlideGestureProvider::_CompleteActiveGesture(CCrossSlideGestureProvider *this)
{
  int v2; // eax
  float v3; // [esp+4h] [ebp-Ch]
  float v4; // [esp+4h] [ebp-Ch]
  float v5; // [esp+4h] [ebp-Ch]
  float v6; // [esp+Ch] [ebp-4h]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]
  float v10; // [esp+Ch] [ebp-4h]
  float v11; // [esp+Ch] [ebp-4h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    if ( (v2 & 1) != 0 )
    {
      v8 = *((double *)this + 6);
      v4 = v8;
      v9 = *((double *)this + 5);
      CCrossSlideGestureProvider::_SendGestureDetected(6, LODWORD(v9), LODWORD(v4));
    }
    else if ( (v2 & 4) != 0 )
    {
      v10 = *((double *)this + 6);
      v5 = v10;
      v11 = *((double *)this + 5);
      CCrossSlideGestureProvider::_SendGestureDetected(9, LODWORD(v11), LODWORD(v5));
    }
  }
  else
  {
    v6 = *((double *)this + 6);
    v3 = v6;
    v7 = *((double *)this + 5);
    CCrossSlideGestureProvider::_SendGestureDetected(3, LODWORD(v7), LODWORD(v3));
  }
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
