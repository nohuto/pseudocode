/*
 * XREFs of ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180201DBC
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1801F9B14 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z @ 0x1801C3844 (-CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x180226EDF (CoTaskMemFree_0.c)
 */

__int64 __fastcall CombinePaths(IMalloc *a1, PCWSTR pszMore, unsigned __int16 **a3)
{
  __int64 v5; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  int v10; // ebx

  *a3 = 0LL;
  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *((_WORD *)&a1->__vftable + v7) );
  v8 = v7 + 2;
  if ( v7 + 2 < v7 )
    return (unsigned int)-2147024362;
  do
    ++v5;
  while ( pszMore[v5] );
  v9 = v5 + v8;
  if ( v5 + v8 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = -2147418113;
    if ( v9 <= 0x104 )
    {
      v10 = CoAllocStringLen(a1, v9, a3);
      if ( v10 >= 0 )
      {
        v10 = PathCchAppend((PWSTR)*a3, v9, pszMore);
        if ( v10 < 0 )
        {
          CoTaskMemFree_0(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v10;
}
