/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@Z @ 0x6991BCEE
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **this,
        void *Buf1,
        int a3,
        int a4,
        int a5)
{
  struct _DSA *v5; // eax
  int v6; // esi
  int v7; // edi
  char *ItemPtr; // eax
  char *i; // esi
  bool v10; // al
  int v12; // eax
  int v13; // eax
  size_t v14; // [esp-4h] [ebp-14h]
  unsigned int *v15; // [esp+4h] [ebp-Ch]
  int v16; // [esp+Ch] [ebp-4h]

  if ( Buf1 )
  {
    v5 = *this;
    v6 = *this ? *(_DWORD *)v5 : 0;
    v7 = 0;
    v16 = v6;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v5, 0);
    if ( v6 > 0 )
    {
      for ( i = ItemPtr + 4; *((_DWORD *)i + 1) == a3; i += 12 )
      {
        v12 = *((unsigned __int16 *)i - 2);
        if ( v12 != a4 )
          break;
        v13 = (v12 & 3) - 1;
        if ( !v13 )
        {
          v10 = *(_DWORD *)i == (_DWORD)Buf1;
LABEL_8:
          if ( v10 )
            return v7;
          goto LABEL_9;
        }
        if ( v13 == 1
          && ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v14), v15) == *((unsigned __int16 *)i + 2) )
        {
          LODWORD(v14) = *((unsigned __int16 *)i + 2);
          if ( !memcmp(Buf1, *(const void **)i, v14) )
            return v7;
        }
LABEL_9:
        if ( ++v7 >= v16 )
          return -1;
      }
      v10 = 0;
      goto LABEL_8;
    }
  }
  return -1;
}
