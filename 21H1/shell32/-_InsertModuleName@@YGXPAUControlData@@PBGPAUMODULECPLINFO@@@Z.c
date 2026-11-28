/*
 * XREFs of ?_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z @ 0x698D7892
 * Callers:
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z @ 0x698D797A (-_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?_DontLoadCPL@@YGHPBG@Z @ 0x698D7910 (-_DontLoadCPL@@YGHPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

void __userpurge _InsertModuleName(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3@<edi>,
        LPWSTR *ppsz,
        const unsigned __int16 *a5,
        struct MODULECPLINFO *a6)
{
  struct _DSA *v7; // eax
  int v8; // edi
  LPCWSTR *ItemPtr; // eax

  *ppsz = 0;
  Str_SetPtrW(ppsz, a1);
  if ( *ppsz )
  {
    ppsz[1] = PathFindFileNameW(*ppsz);
    if ( !_DontLoadCPL(a3) )
    {
      v7 = *(struct _DSA **)(a2 + 4);
      v8 = *(_DWORD *)v7 - 1;
      if ( v8 < 0 )
      {
LABEL_9:
        g_pfn_DSA_InsertItem(v7, 0x7FFFFFFF, ppsz);
        return;
      }
      while ( 1 )
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 4), v8);
        if ( !lstrcmpiW(ItemPtr[1], ppsz[1]) )
          break;
        if ( --v8 < 0 )
        {
          v7 = *(struct _DSA **)(a2 + 4);
          goto LABEL_9;
        }
      }
    }
    Str_SetPtrW(ppsz, 0);
  }
}
