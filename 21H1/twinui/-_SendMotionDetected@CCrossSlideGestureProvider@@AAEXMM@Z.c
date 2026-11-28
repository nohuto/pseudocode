/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z @ 0x102B7533
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUT.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x102B45A4 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 */

void __thiscall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // st7
  unsigned __int64 v6; // st6
  void (__thiscall *v7)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  _BYTE v8[20]; // [esp+20h] [ebp-18h] BYREF

  if ( !*((_BYTE *)this + 196) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)TileUI_CrossSlide_InitialTileMove,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    *((_BYTE *)this + 196) = 1;
  }
  v4 = 0;
  if ( *((_DWORD *)this + 51) )
  {
    *(double *)&v5 = a3;
    *(double *)&v6 = a2;
    do
    {
      v7 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 50)
                                                                                               + 4 * v4)
                                                                                 + 16);
      v7(v7, *(_DWORD *)(*((_DWORD *)this + 50) + 4 * v4), v6, HIDWORD(v6), v5, HIDWORD(v5));
      *(double *)&v5 = a3;
      ++v4;
      *(double *)&v6 = a2;
    }
    while ( v4 < *((_DWORD *)this + 51) );
  }
}
