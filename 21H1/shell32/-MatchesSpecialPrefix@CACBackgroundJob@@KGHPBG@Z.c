/*
 * XREFs of ?MatchesSpecialPrefix@CACBackgroundJob@@KGHPBG@Z @ 0x69C553D6
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CACBackgroundJob::MatchesSpecialPrefix(const WCHAR *this)
{
  int v1; // edi
  int v2; // ebx
  unsigned int v3; // esi

  v1 = 0;
  v2 = lstrlenW(this);
  v3 = 0;
  while ( v2 > *(const int *)((char *)&dword_6982A2E0 + v3 * 4) || StrCmpNIW((&off_6982A2E4)[v3], this, v2) )
  {
    v3 += 2;
    if ( v3 >= 8 )
      return v1;
  }
  return 1;
}
