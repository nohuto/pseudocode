/*
 * XREFs of _WPP_SF_dldl@32 @ 0x103CB4D2
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_dldl(TRACEHANDLE LoggerHandle, char a2, int a3, char a4, char a5)
{
  int v6; // [esp+0h] [ebp-4h] BYREF

  v6 = 0;
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
           0x24u,
           &a2,
           4,
           &v6,
           4,
           &a4,
           4,
           &a5,
           4,
           0);
}
