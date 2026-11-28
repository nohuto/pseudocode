/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800B6B54
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800B6A50 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v5; // ebp
  struct _DSA *v8; // rcx
  int v9; // ebx
  int v10; // esi
  char *ItemPtr; // rcx
  __int16 v12; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  if ( a2 )
  {
    v8 = *(struct _DSA **)a1;
    v9 = v8 ? *(_DWORD *)v8 : 0;
    v10 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v8, 0);
    if ( v9 > 0 )
    {
      while ( *((_QWORD *)ItemPtr + 2) != a2 || *(_DWORD *)ItemPtr != a3 || *((unsigned __int16 *)ItemPtr + 2) != v5 )
      {
        ++v10;
        ItemPtr += 24;
        if ( v10 >= v9 )
          return v4;
      }
      v12 = *((_WORD *)ItemPtr + 3);
      if ( v12 >= 0 )
        *((_WORD *)ItemPtr + 3) = v12 | 0x8000;
      return *((unsigned int *)ItemPtr + 2);
    }
  }
  return v4;
}
