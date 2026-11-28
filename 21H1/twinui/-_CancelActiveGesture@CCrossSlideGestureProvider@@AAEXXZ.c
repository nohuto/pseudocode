/*
 * XREFs of ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UAGJXZ @ 0x102B60A0 (-CancelActiveGesture@CCrossSlideGestureProvider@@UAGJXZ.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B61C0 (-OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_InteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6BEF (-_InteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x102B74C4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __thiscall CCrossSlideGestureProvider::_CancelActiveGesture(CCrossSlideGestureProvider *this)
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
      CCrossSlideGestureProvider::_SendGestureDetected(5, LODWORD(v9), LODWORD(v4));
    }
    else if ( (v2 & 4) != 0 )
    {
      v10 = *((double *)this + 6);
      v5 = v10;
      v11 = *((double *)this + 5);
      CCrossSlideGestureProvider::_SendGestureDetected(8, LODWORD(v11), LODWORD(v5));
    }
  }
  else
  {
    v6 = *((double *)this + 6);
    v3 = v6;
    v7 = *((double *)this + 5);
    CCrossSlideGestureProvider::_SendGestureDetected(2, LODWORD(v7), LODWORD(v3));
  }
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
