/*
 * XREFs of sub_1800166E4 @ 0x1800166E4
 * Callers:
 *     sub_180016610 @ 0x180016610 (sub_180016610.c)
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 *     sub_1800414F0 @ 0x1800414F0 (sub_1800414F0.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_1802136B0 @ 0x1802136B0 (sub_1802136B0.c)
 *     sub_18021DD6C @ 0x18021DD6C (sub_18021DD6C.c)
 *     sub_1802526D0 @ 0x1802526D0 (sub_1802526D0.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_180346D30 @ 0x180346D30 (sub_180346D30.c)
 *     sub_1804E1860 @ 0x1804E1860 (sub_1804E1860.c)
 *     sub_1804E6C80 @ 0x1804E6C80 (sub_1804E6C80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800166E4(const WCHAR *pszStr1, int a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rbx
  const CHAR *v7; // rdx

  v3 = *(_DWORD *)(a3 + 16);
  v4 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    while ( v3 != -1 )
    {
      if ( v3 == (_DWORD)pszStr1 )
        return v4;
      v3 = *(_DWORD *)(v4 + 40);
      v4 += 24LL;
    }
    return 0LL;
  }
  if ( v3 == -1 )
    return 0LL;
  if ( a2 )
  {
    while ( !*(_QWORD *)v4 || StrCmpICW(pszStr1, *(LPCWSTR *)v4) )
    {
      v4 += 24LL;
      if ( *(_DWORD *)(v4 + 16) == -1 )
        return 0LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v7 = *(const CHAR **)(v4 + 8);
      if ( v7 )
      {
        if ( !StrCmpICA((LPCSTR)pszStr1, v7) )
          break;
      }
      v4 += 24LL;
      if ( *(_DWORD *)(v4 + 16) == -1 )
        return 0LL;
    }
  }
  return v4;
}
