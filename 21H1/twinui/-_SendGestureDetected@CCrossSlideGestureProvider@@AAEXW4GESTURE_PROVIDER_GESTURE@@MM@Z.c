/*
 * XREFs of ?_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x102B74C4
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUT.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CCrossSlideGestureProvider::_SendGestureDetected(_DWORD *this, int a2, float a3, float a4)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // st7
  unsigned __int64 v7; // st6
  int v8; // eax
  int result; // eax
  char v10; // [esp+2Bh] [ebp-1h] BYREF

  v5 = 0;
  v10 = 0;
  if ( this[51] )
  {
    *(double *)&v6 = a4;
    *(double *)&v7 = a3;
    do
    {
      v8 = *(_DWORD *)(this[50] + 4 * v5);
      result = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)v8 + 12))(
                 *(_DWORD *)(*(_DWORD *)v8 + 12),
                 v8,
                 a2,
                 v7,
                 HIDWORD(v7),
                 v6,
                 HIDWORD(v6),
                 this[41],
                 this[42],
                 &v10);
      *(double *)&v6 = a4;
      ++v5;
      *(double *)&v7 = a3;
    }
    while ( v5 < this[51] );
  }
  return result;
}
