/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18029A5D0
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180299CDC (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18029A15C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18029863C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &TileUI_CrossSlide_InitialTileMove,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    *((_BYTE *)this + 288) = 1;
  }
  if ( *((_QWORD *)this + 38) )
  {
    do
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 37) + 8 * v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      ++v4;
    }
    while ( v4 < *((_QWORD *)this + 38) );
  }
}
