/*
 * XREFs of ?_PathClean@@YGXPAGI@Z @ 0x699051D7
 * Callers:
 *     ?SetFile@CShellExecute@@AAEJPBGH@Z @ 0x699066A9 (-SetFile@CShellExecute@@AAEJPBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _PathClean(const WCHAR *a1, int a2)
{
  int v2; // esi
  LPWSTR v4; // esi
  WCHAR v5; // cx
  LPWSTR v6; // eax
  int v7; // eax

  v2 = a2 - 1;
  if ( (unsigned int)(a2 - 1) > 3 && (PathGetDriveNumberW(a1) != -1 || PathIsUNCW(a1)) )
  {
    v4 = (LPWSTR)&a1[v2 - 1];
    v5 = *v4;
    if ( *v4 == 46 )
    {
      do
        v4 = CharPrevW(a1, v4);
      while ( *v4 == 46 );
      v5 = *v4;
    }
    if ( v5 == 47 )
    {
      v6 = CharPrevW(a1, v4);
      if ( v4[1] != 46 )
      {
        v7 = *v6;
        if ( v7 != 92 && (_WORD)v7 != 47 )
          *v4 = 0;
      }
    }
    else if ( v4[1] == 46 )
    {
      v4[1] = 0;
    }
  }
}
