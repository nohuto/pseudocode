/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x103482FD
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20 (-UnregisterForRawInput@CRawInputProvider@@UAGJK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABURawInputRegistrationInfo@CRawInputProvider@@PAU23@@Z @ 0x10347CC6 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103481F9 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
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
    v7 = (_DWORD *)(a1 + 24 * v5);
    if ( *v7 != 2 )
      break;
    if ( v6 == -1 )
    {
      v6 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( *v7 == 1 && v7[1] == *a3 )
      return a1 + 24 * v5;
LABEL_8:
    v5 = (v5 + 1) % a2;
  }
  if ( *v7 )
    goto LABEL_6;
  if ( v6 != -1 )
    v5 = v6;
  return a1 + 24 * v5;
}
