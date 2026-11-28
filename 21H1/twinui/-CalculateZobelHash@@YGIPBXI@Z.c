/*
 * XREFs of ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAUIImmersiveApplication@@@Z @ 0x100A11EA (-s_LookupEntry@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x1012400E (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefau.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAX@Z @ 0x101D5E42 (-s_LookupEntry@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABI@Z @ 0x102B7664 (-s_LookupEntry@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x1031005A (-_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x103482FD (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x103CF270 (-GetQueryId@@YGKPBG@Z.c)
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
