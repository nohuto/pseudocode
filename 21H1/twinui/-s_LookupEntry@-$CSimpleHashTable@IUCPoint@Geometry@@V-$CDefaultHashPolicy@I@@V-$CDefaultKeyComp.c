/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABI@Z @ 0x102B7664
 * Callers:
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABI@Z @ 0x102B60C9 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?DeleteItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABI@Z @ 0x102B60F9 (-DeleteItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABIABUCPoint@Geometry@@PAU23@@Z @ 0x102B6468 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_RehashTable@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x102B733E (-_RehashTable@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v5; // edx
  int v6; // ecx
  _DWORD *v7; // eax

  v5 = CalculateZobelHash((int)a3, 4u) % a2;
  v6 = -1;
  while ( 1 )
  {
    v7 = (_DWORD *)(a1 + 16 * v5);
    if ( *v7 != 2 )
      break;
    if ( v6 == -1 )
    {
      v6 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( *v7 == 1 && v7[1] == *a3 )
      return a1 + 16 * v5;
LABEL_8:
    v5 = (v5 + 1) % a2;
  }
  if ( *v7 )
    goto LABEL_6;
  if ( v6 != -1 )
    v5 = v6;
  return a1 + 16 * v5;
}
