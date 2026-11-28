/*
 * XREFs of ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YGPAU_DDECONV@@PAUHCONV__@@@Z @ 0x69C6E868 (-DDE_MapHConv@@YGPAU_DDECONV@@PAUHCONV__@@@Z.c)
 *     ?EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z @ 0x69C6EBC7 (-EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 */

HDDEDATA __thiscall DDE_HandleRequest(HSZ this)
{
  struct _DDECONV *v2; // eax
  size_t v4; // [esp-4h] [ebp-21Ch]
  HCONV v5; // [esp+0h] [ebp-218h]
  HSZ v6; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-214h]
  WCHAR psz[262]; // [esp+8h] [ebp-210h] BYREF

  LODWORD(v4) = 520;
  memset(psz, 0, v4);
  v2 = DDE_MapHConv(v5);
  if ( !v2 )
    return 0;
  DDEConv_Release(v2);
  DdeQueryStringW(g_dwDDEInst, this, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
    return EnumGroups(v6);
  if ( lstrcmpiW(psz, L"GetIcon") && lstrcmpiW(psz, L"GetDescription") && lstrcmpiW(psz, L"GetWorkingDir") )
    return EnumItemsInGroup(v6, v7);
  else
    return 0;
}
