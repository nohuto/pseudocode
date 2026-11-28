/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103BB26B
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PAV234@@Z @ 0x1011FAE2 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefa.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x1012400E (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefau.c)
 */

int __thiscall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        int this,
        unsigned int a2)
{
  unsigned int v2; // edi
  int result; // eax
  unsigned int v5; // eax
  char *v6; // ecx
  char *v7; // esi
  int v8; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // esi
  unsigned int v11; // eax
  unsigned int *v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-18h]
  void **v14; // [esp+4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-10h]
  void *v16; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v17; // [esp+10h] [ebp-8h]
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v18 = 0;
  v2 = a2;
  result = ULongLongToULong((int *)&v16, 12LL * a2, v12);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v16, &v18, v13, v14);
    v15 = result;
    if ( result >= 0 )
    {
      v5 = 0;
      v17 = 0;
      if ( *(_DWORD *)(this + 4) )
      {
        v6 = 0;
        v16 = 0;
        do
        {
          v7 = &v6[*(_DWORD *)(this + 12)];
          if ( *(_DWORD *)v7 == 1 )
          {
            v8 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   v18,
                   v2,
                   (_DWORD *)v7 + 1);
            v6 = (char *)v16;
            v9 = (_DWORD *)v8;
            v5 = v17;
            *v9 = *(_DWORD *)v7;
            v10 = v7 + 4;
            *++v9 = *v10;
            v9[1] = v10[1];
            v2 = a2;
          }
          ++v5;
          v6 += 12;
          v17 = v5;
          v16 = v6;
        }
        while ( v5 < *(_DWORD *)(this + 4) );
      }
      LocalFree(*(HLOCAL *)(this + 12));
      v11 = v18;
      *(_DWORD *)(this + 8) = 0;
      *(_DWORD *)(this + 12) = v11;
      result = v15;
      *(_DWORD *)(this + 4) = v2;
    }
  }
  return result;
}
