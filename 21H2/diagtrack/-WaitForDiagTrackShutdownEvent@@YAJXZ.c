/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18015C33C
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015BA4C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015BBD8 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  if ( g_stopEvent )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(g_stopEvent, 0xFFFFFFFF);
  return 0LL;
}
