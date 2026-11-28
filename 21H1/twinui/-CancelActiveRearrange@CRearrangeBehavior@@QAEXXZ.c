/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QAEXXZ @ 0x102AF528
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UAGXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PA_N@Z @ 0x102AF780 (-GestureDetected@CRearrangeBehavior@@UAGXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PA_N@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QAEX_N@Z @ 0x102AFEC1 (-SetEnabled@CRearrangeBehavior@@QAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 33) )
    (*(void (__thiscall **)(CRearrangeBehavior *))(*(_DWORD *)this + 88))(this);
}
