/*
 * XREFs of ?CompareSortKeys@@YGHPBEK0K@Z @ 0x69CF4CB7
 * Callers:
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A60514 (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CompareSortKeys@<eax>(
        unsigned int a1@<edx>,
        const void *a2@<ecx>,
        const unsigned __int8 *Buf2,
        unsigned int a4,
        const unsigned __int8 *a5,
        unsigned int a6)
{
  unsigned int v7; // eax
  int result; // eax
  size_t v9; // [esp-4h] [ebp-8h]

  v7 = a1;
  if ( a1 >= a4 )
    v7 = a4;
  LODWORD(v9) = v7;
  result = memcmp(a2, Buf2, v9);
  if ( !result && a1 != a4 )
    return a4 < a1 ? 1 : -1;
  return result;
}
