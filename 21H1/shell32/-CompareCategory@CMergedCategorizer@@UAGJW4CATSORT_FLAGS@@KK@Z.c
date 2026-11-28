/*
 * XREFs of ?CompareCategory@CMergedCategorizer@@UAGJW4CATSORT_FLAGS@@KK@Z @ 0x69B62B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedCategorizer::CompareCategory(
        CMergedCategorizer *this,
        enum CATSORT_FLAGS a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a4 == a3 )
    return 0;
  else
    return a4 < a3 ? 0xFFFF : 1;
}
