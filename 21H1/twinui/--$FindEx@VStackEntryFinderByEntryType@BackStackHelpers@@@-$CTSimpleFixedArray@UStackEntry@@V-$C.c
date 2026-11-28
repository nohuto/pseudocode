/*
 * XREFs of ??$FindEx@VStackEntryFinderByEntryType@BackStackHelpers@@@?$CTSimpleFixedArray@UStackEntry@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@@@QBEJABVStackEntryFinderByEntryType@BackStackHelpers@@ABUStackEntry@@PAII@Z @ 0x10382C1D
 * Callers:
 *     ?AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z @ 0x10382E57 (-AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<StackEntry,CSimpleArrayStandardCompareHelper<StackEntry>>::FindEx<BackStackHelpers::StackEntryFinderByEntryType>(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v5; // edx
  _DWORD *i; // eax

  v5 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  for ( i = (_DWORD *)(*this + 4); *i != *a2; i += 4 )
  {
    if ( (unsigned int)++v5 >= this[1] )
      return -2147319765;
  }
  *a4 = v5;
  return 0;
}
