/*
 * XREFs of ?_DSAFromComCatCache@@YGJPBEKPAPAU_DSA@@@Z @ 0x69AD568F
 * Callers:
 *     ?_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z @ 0x69AD57DC (-_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __userpurge _DSAFromComCatCache@<eax>(
        unsigned int a1@<edx>,
        _DWORD *a2@<ecx>,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _DSA **a5)
{
  int result; // eax
  unsigned int v7; // edi
  HDSA *v8; // eax
  HDSA v9; // eax
  char *v10; // ebx

  if ( a1 < 0x1C )
    return -2147024883;
  if ( *a2 != 28 )
    return -2147024883;
  result = 1;
  if ( a2[1] != 1 )
    return -2147024883;
  v7 = 0;
  if ( !a2[6] )
    return result;
  v8 = (HDSA *)a3;
  if ( !*(_DWORD *)a3 )
  {
    v9 = DSA_Create(16, 4);
    *(_DWORD *)a3 = v9;
    if ( !v9 )
      return -2147024882;
    v8 = (HDSA *)a3;
  }
  if ( a2[6] )
  {
    v10 = (char *)(a2 + 7);
    do
    {
      g_pfn_DSA_InsertItem(*v8, 0x7FFFFFFF, v10);
      v8 = (HDSA *)a3;
      ++v7;
      v10 += 16;
    }
    while ( v7 < a2[6] );
  }
  return 0;
}
