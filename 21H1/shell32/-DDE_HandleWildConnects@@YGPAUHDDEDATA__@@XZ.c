/*
 * XREFs of ?DDE_HandleWildConnects@@YGPAUHDDEDATA__@@XZ @ 0x69C6E7FF
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HDDEDATA __stdcall DDE_HandleWildConnects()
{
  BYTE pSrc[4]; // [esp+0h] [ebp-24h] BYREF
  HSZ v2; // [esp+4h] [ebp-20h]
  HSZ v3; // [esp+8h] [ebp-1Ch]
  HSZ v4; // [esp+Ch] [ebp-18h]
  HSZ v5; // [esp+10h] [ebp-14h]
  HSZ v6; // [esp+14h] [ebp-10h]
  int v7; // [esp+18h] [ebp-Ch]
  int v8; // [esp+1Ch] [ebp-8h]

  *(_DWORD *)pSrc = g_hszService;
  v2 = g_hszTopic;
  v3 = g_hszShell;
  v5 = g_hszFolders;
  v7 = 0;
  v8 = 0;
  v4 = g_hszAppProps;
  v6 = g_hszAppProps;
  return DdeCreateDataHandle(g_dwDDEInst, pSrc, 0x20u, 0, 0, 1u, 0);
}
