/*
 * XREFs of ?_StringStartsWith@@YGHKPBGH0HPAH@Z @ 0x69C3E9AE
 * Callers:
 *     ?s_IndexStringCompare@CMCSearchJob@@CGHPBUCMCIndex@@0J@Z @ 0x69C3EB02 (-s_IndexStringCompare@CMCSearchJob@@CGHPBUCMCIndex@@0J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge _StringStartsWith@<eax>(
        const WCHAR *a1@<edx>,
        unsigned int a2,
        const unsigned __int16 *lpString,
        int a4,
        const unsigned __int16 *a5,
        int a6,
        int *a7)
{
  int v8; // esi
  LCID ThreadLocale; // eax

  v8 = lstrlenW(a1);
  if ( v8 > lstrlenW(lpString) )
    return 0;
  ThreadLocale = GetThreadLocale();
  return CompareStringW(ThreadLocale, 1u, lpString, v8, a1, v8) == 2;
}
