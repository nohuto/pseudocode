/*
 * XREFs of ?CompareCategory@CStorageSystemTypeCategorizer@@UAGJW4CATSORT_FLAGS@@KK@Z @ 0x69A80860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStorageSystemTypeCategorizer::CompareCategory(
        CStorageSystemTypeCategorizer *this,
        enum CATSORT_FLAGS a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a3 == a4 )
    return 0;
  else
    return a3 < a4 ? 0xFFFF : 1;
}
