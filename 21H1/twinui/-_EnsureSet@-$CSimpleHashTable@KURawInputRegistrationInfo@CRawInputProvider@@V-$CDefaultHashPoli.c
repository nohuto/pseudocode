/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x10347D6A
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20 (-UnregisterForRawInput@CRawInputProvider@@UAGJK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABURawInputRegistrationInfo@CRawInputProvider@@PAU23@@Z @ 0x10347CC6 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        void **this)
{
  int v1; // edx
  void **v2; // esi
  unsigned int v3; // eax
  unsigned int *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *v7; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  v2 = this + 3;
  if ( !this[3] )
  {
    v3 = (unsigned int)this[1];
    *v2 = 0;
    v1 = ULongLongToULong((int *)&v7, 24LL * v3, v5);
    if ( v1 >= 0 )
      return CTLocalAllocPolicy::Alloc(64, v7, v2, v6, (void **)v7);
  }
  return v1;
}
