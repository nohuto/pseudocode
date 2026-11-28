/*
 * XREFs of ?GameBarTerminationCallback@@YGXPAXE@Z @ 0x101E0870
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QAEXXZ @ 0x101E08A8 (-HandleGameBarTermination@GameBarWatchDog@@QAEXXZ.c)
 */

void __stdcall GameBarTerminationCallback(GameBarWatchDog *a1, BOOLEAN a2)
{
  if ( a1 )
    GameBarWatchDog::HandleGameBarTermination(a1);
}
