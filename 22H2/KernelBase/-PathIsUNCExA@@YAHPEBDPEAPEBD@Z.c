/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800FACCC
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800FA2D4 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FA920 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FAB20 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathIsUNCA @ 0x1800FB340 (PathIsUNCA.c)
 *     PathIsUNCServerA @ 0x1800FB360 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800FB3B0 (PathIsUNCServerShareA.c)
 *     PathAppendA @ 0x1800FB850 (PathAppendA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax
  const char *v3; // rcx

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 )
  {
    v3 = a1 + 2;
    if ( *v3 != 63 )
    {
      result = 1LL;
      if ( a2 )
        *a2 = v3;
    }
  }
  return result;
}
