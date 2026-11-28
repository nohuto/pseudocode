/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KGHPBG@Z @ 0x69C5534E
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CACBackgroundJob::GetSpecialPrefixLen(const WCHAR *this)
{
  int v2; // edi
  int v3; // ecx
  int v4; // esi
  int v6; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v3 = lstrlenW(this);
  v4 = 0;
  v6 = v3;
  while ( v3 < *(&dword_6982A2E0 + 2 * v4) )
  {
LABEL_5:
    if ( (unsigned int)++v4 >= 4 )
      return v2;
  }
  if ( StrCmpNIW((&off_6982A2E4)[2 * v4], this, *(&dword_6982A2E0 + 2 * v4)) )
  {
    v3 = v6;
    goto LABEL_5;
  }
  return *(&dword_6982A2E0 + 2 * v4);
}
