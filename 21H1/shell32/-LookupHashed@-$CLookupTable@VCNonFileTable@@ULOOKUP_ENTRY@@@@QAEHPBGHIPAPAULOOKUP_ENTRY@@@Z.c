/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z @ 0x6991EC42
 * Callers:
 *     _SHELL32_LookupFrontIconIndex@12 @ 0x6991EB90 (_SHELL32_LookupFrontIconIndex@12.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
        struct _DSA **this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // ebx
  int v6; // edi
  struct _DSA *v7; // eax
  int v8; // esi
  unsigned __int16 *ItemPtr; // eax
  int v10; // edx
  unsigned __int16 *v11; // ecx
  int v12; // eax
  __int16 v13; // ax
  int v15; // [esp+8h] [ebp-4h]

  v5 = -1;
  v6 = (unsigned int)this[1] & a4;
  if ( !a2 )
    return v5;
  v7 = *this;
  v8 = 0;
  v15 = *this ? *(_DWORD *)v7 : 0;
  ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v7, 0);
  v10 = v15;
  v11 = ItemPtr;
  if ( v15 <= 0 )
    return v5;
  v12 = a2;
  while ( 1 )
  {
    if ( *((_DWORD *)v11 + 3) != v12 )
      goto LABEL_7;
    v10 = v15;
    if ( *(_DWORD *)v11 != a3 )
      goto LABEL_7;
    if ( v11[2] == v6 )
      break;
    v12 = a2;
LABEL_7:
    ++v8;
    v11 += 8;
    if ( v8 >= v10 )
      return v5;
  }
  v13 = v11[3];
  if ( v13 >= 0 )
    v11[3] = v13 | 0x8000;
  return *((_DWORD *)v11 + 2);
}
