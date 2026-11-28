/*
 * XREFs of ?DDE_HandleConnect@@YGPAUHDDEDATA__@@PAUHSZ__@@0@Z @ 0x69C6E581
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DDE_HandleConnect(HSZ a1, HSZ a2)
{
  if ( a1 == g_hszTopic && a2 == g_hszService || a1 == g_hszAppProps && (a2 == g_hszShell || a2 == g_hszFolders) )
    return 0x8000;
  else
    return 0;
}
