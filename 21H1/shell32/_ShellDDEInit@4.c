/*
 * XREFs of _ShellDDEInit@4 @ 0x699656D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitialiseDDE@@YGXXZ @ 0x699656EB (-InitialiseDDE@@YGXXZ.c)
 *     ?UnInitialiseDDE@@YGXXZ @ 0x69C70008 (-UnInitialiseDDE@@YGXXZ.c)
 */

void __stdcall ShellDDEInit(int a1)
{
  if ( a1 )
    InitialiseDDE();
  else
    UnInitialiseDDE();
}
