/*
 * XREFs of ?_MapName@@YGXPAXPAGH@Z @ 0x69C0A6BA
 * Callers:
 *     ?CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C07955 (-CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C08150 (-FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __userpurge _MapName(
        char *a1@<edx>,
        struct _DSA *a2@<ecx>,
        unsigned int a3@<edi>,
        const unsigned __int16 *a4@<esi>,
        void *a5,
        unsigned __int16 *a6,
        int a7)
{
  int i; // edi
  LPCWSTR *ItemPtr; // eax
  LPCWSTR *v10; // esi

  if ( a2 )
  {
    for ( i = 0; ; ++i )
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(a2, i);
      v10 = ItemPtr;
      if ( !ItemPtr )
        break;
      if ( !lstrcmpiW((LPCWSTR)a1, *ItemPtr) )
      {
        StringCchCopyW(260, a1, (unsigned __int16 *)v10[1], a3, a4);
        return;
      }
    }
  }
}
