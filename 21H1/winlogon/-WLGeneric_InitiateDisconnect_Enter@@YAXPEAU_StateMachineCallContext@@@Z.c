/*
 * XREFs of ?WLGeneric_InitiateDisconnect_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006A9E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void __fastcall WLGeneric_InitiateDisconnect_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  int v2; // ebx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBBu, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  v1 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)InitiateDisconnectWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBCu,
        (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
        v2);
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
