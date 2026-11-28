/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803ABA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank(
        const WCHAR *p1,
        const WCHAR *p2,
        LPARAM lParam)
{
  const WCHAR *v3; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  LPCWSTR *v7; // r12
  int v8; // r15d
  LPCWSTR *v9; // r13
  int v10; // r14d
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  int v13; // edi
  int v14; // r14d

  v3 = p1;
  v5 = -1;
  if ( *p1 == 58 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( p1[v6] );
    if ( v6 > 2 )
      v3 = p1 + 2;
  }
  v7 = (LPCWSTR *)&off_1805D1160;
  v8 = -1;
  v9 = (LPCWSTR *)&off_1805D1160;
  v10 = 0;
  v11 = 1;
  do
  {
    if ( v10 >= 45 )
      break;
    if ( !lstrcmpiW(v3, *v9) )
      v8 = v10;
    ++v10;
    ++v9;
  }
  while ( v8 < 0 );
  if ( v8 >= 0 )
  {
    if ( *p2 == 58 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( p2[v12] );
      if ( v12 > 2 )
        p2 += 2;
    }
    v13 = -1;
    v14 = 0;
    do
    {
      if ( v14 >= 45 )
        break;
      if ( !lstrcmpiW(p2, *v7) )
        v13 = v14;
      ++v14;
      ++v7;
    }
    while ( v13 < 0 );
    if ( v13 >= 0 && v8 > v13 )
      return 1;
    return v5;
  }
  return v11;
}
