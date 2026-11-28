/*
 * XREFs of _MenuCharMatch@12 @ 0x69A65CE5
 * Callers:
 *     ?_MatchMenuItem@COpenWithMenu@@IAEJGPAJ@Z @ 0x69BA561A (-_MatchMenuItem@COpenWithMenu@@IAEJGPAJ@Z.c)
 *     ?_MatchMenuItem@CFolderMenu@@AAEJPAUHMENU__@@GPAJ@Z @ 0x69BB64E9 (-_MatchMenuItem@CFolderMenu@@AAEJPAUHMENU__@@GPAJ@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall MenuCharMatch(PCWSTR pszStart, unsigned __int16 a2, int a3)
{
  PWSTR v5; // eax
  WCHAR *v6; // eax
  unsigned __int16 v7; // ax

  v5 = StrChrW(pszStart, 0x26u);
  if ( v5 )
    v6 = (WCHAR *)v5[1];
  else
    v6 = (WCHAR *)*pszStart;
  v7 = (unsigned __int16)CharUpperW(v6);
  return v7 == (unsigned __int16)CharUpperW((LPWSTR)a2);
}
