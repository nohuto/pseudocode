/*
 * XREFs of ShellDDEInit @ 0x1800CFD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellDDEInit(int a1)
{
  if ( a1 )
    InitialiseDDE();
  else
    UnInitialiseDDE();
}
