/*
 * XREFs of ClosePseudoConsole @ 0x18011DA50
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x18011DC98 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
