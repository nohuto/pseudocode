/*
 * XREFs of ?_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z @ 0x69AD5948
 * Callers:
 *     ?InternalResumeRT@CComCatCacheTask@@MAGJXZ @ 0x69AD5420 (-InternalResumeRT@CComCatCacheTask@@MAGJXZ.c)
 *     _SHWriteClassesOfCategories@28 @ 0x69AD5D20 (_SHWriteClassesOfCategories@28.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 *     _SHDoesComCatCacheExist@8 @ 0x69AD5B9C (_SHDoesComCatCacheExist@8.c)
 */

int __userpurge _WriteClassesOfCategories@<eax>(
        struct _GUID *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        struct _GUID *a4,
        unsigned int a5,
        const struct _GUID *a6,
        int a7)
{
  int v7; // edi
  int i; // ebx
  int v10; // eax
  unsigned int j; // edi
  int v13; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-Ch]
  int v16; // [esp+4h] [ebp-8h]

  v7 = a2;
  for ( i = 0; v7; --v7 )
  {
    if ( a5 || SHDoesComCatCacheExist(a1) )
    {
      v10 = _WriteClassesOfCategory(v15, v16);
      if ( v10 < 0 )
        i = v10;
    }
    ++a1;
  }
  for ( j = a3; j; --j )
  {
    if ( a5 || SHDoesComCatCacheExist(a4) )
    {
      v13 = _WriteClassesOfCategory(v15, v16);
      if ( v13 < 0 )
        i = v13;
    }
    ++a4;
  }
  return i;
}
