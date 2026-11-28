/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EAEXJ@Z @ 0x1037C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CShareFlow::_PerfTrackStop(CShareFlow *this, char a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)PerfTrack_Share_ShowFlow_Stop,
      a2);
}
