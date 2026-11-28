/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103481F9
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABURawInputRegistrationInfo@CRawInputProvider@@PAU23@@Z @ 0x10347CC6 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x103482FD (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 */

int __thiscall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        int this,
        unsigned int a2)
{
  unsigned int v2; // edi
  int result; // eax
  unsigned int v5; // eax
  char *v6; // ecx
  char *v7; // esi
  char *v8; // edi
  unsigned int v9; // eax
  unsigned int *v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+0h] [ebp-18h]
  void **v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  void *v14; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v15; // [esp+10h] [ebp-8h]
  unsigned int v16; // [esp+14h] [ebp-4h] BYREF

  v16 = 0;
  v2 = a2;
  result = ULongLongToULong((int *)&v14, 24LL * a2, v10);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v14, &v16, v11, v12);
    v13 = result;
    if ( result >= 0 )
    {
      v5 = 0;
      v15 = 0;
      if ( *(_DWORD *)(this + 4) )
      {
        v6 = 0;
        v14 = 0;
        do
        {
          v7 = &v6[*(_DWORD *)(this + 12)];
          if ( *(_DWORD *)v7 == 1 )
          {
            v8 = (char *)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v16,
                           v2,
                           v7 + 4);
            v5 = v15;
            qmemcpy(v8, v7, 0x18u);
            v6 = (char *)v14;
            v2 = a2;
          }
          ++v5;
          v6 += 24;
          v15 = v5;
          v14 = v6;
        }
        while ( v5 < *(_DWORD *)(this + 4) );
      }
      LocalFree(*(HLOCAL *)(this + 12));
      v9 = v16;
      *(_DWORD *)(this + 8) = 0;
      *(_DWORD *)(this + 12) = v9;
      result = v13;
      *(_DWORD *)(this + 4) = v2;
    }
  }
  return result;
}
