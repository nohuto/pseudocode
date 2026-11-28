/*
 * XREFs of ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x698F8ACB (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVE.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAVElement@DirectUI@@@Z @ 0x69BFDEE1 (-s_LookupEntry@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLink.c)
 *     ?FileClassCalculateHashKeyCallback@@YGIPBEII@Z @ 0x69C0DCC0 (-FileClassCalculateHashKeyCallback@@YGIPBEII@Z.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateZobelHash(int a1, unsigned int a2)
{
  unsigned int v2; // edi
  unsigned int i; // esi

  v2 = 0;
  for ( i = 314159269; v2 < a2; ++v2 )
    i ^= (i >> 2) + 2080 * i + *(unsigned __int8 *)(v2 + a1);
  return i & 0x7FFFFFFF;
}
