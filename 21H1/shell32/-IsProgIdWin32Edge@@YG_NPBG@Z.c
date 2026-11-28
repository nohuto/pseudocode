/*
 * XREFs of ?IsProgIdWin32Edge@@YG_NPBG@Z @ 0x699937D6
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall IsProgIdWin32Edge(const WCHAR *this)
{
  LPCWSTR *v1; // ebx
  const WCHAR *v2; // esi
  const WCHAR *v3; // ecx

  v1 = (LPCWSTR *)&off_6981D250;
  while ( 1 )
  {
    v2 = *v1;
    if ( !FindStringOrdinal(0x100000u, this, -1, *v1, -1, 1) )
    {
      if ( CompareStringOrdinal(this, -1, v2, -1, 1) == 2 )
        break;
      if ( wcslen(v2) < wcslen(this) )
      {
        v3 = v2 + 1;
        while ( *v2++ )
          ;
        if ( this[v2 - v3] == 46 )
          break;
      }
    }
    v1 += 4;
    if ( v1 == (LPCWSTR *)off_6981D270 )
      return 0;
  }
  return 1;
}
