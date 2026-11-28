/*
 * XREFs of ClosePseudoConsole @ 0x18011D560
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x18011D7A8 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
