/*
 * XREFs of _InDelimitedList@12 @ 0x69ABBAD7
 * Callers:
 *     _IsPathInOpenWithKillList@4 @ 0x69ABBB1B (_IsPathInOpenWithKillList@4.c)
 * Callees:
 *     <none>
 */

int __fastcall InDelimitedList(PCWSTR pszSrch, const WCHAR *a2, int a3)
{
  int v5; // ebx
  int result; // eax
  __int16 v7; // cx

  v5 = lstrlenW(pszSrch);
  for ( result = (int)StrStrIW(a2, pszSrch); result; result = (int)StrStrIW((PCWSTR)(result + 2 * v5 + 2), pszSrch) )
  {
    v7 = *(_WORD *)(result + 2 * v5);
    if ( v7 == 59 || !v7 )
      return 1;
  }
  return result;
}
