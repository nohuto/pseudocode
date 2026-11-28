/*
 * XREFs of ?GetCommandName@@YGPBGPBGPBU_DDECOMMANDINFO@@PAI@Z @ 0x69C6F2BF
 * Callers:
 *     ?GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z @ 0x69C6F40D (-GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YGPBGPBG@Z @ 0x69C6FF71 (-SkipWhite@@YGPBGPBG@Z.c)
 */

WCHAR *__stdcall GetCommandName(unsigned __int16 *a1, const struct _DDECOMMANDINFO *a2, unsigned int *a3)
{
  WCHAR *v3; // esi
  BOOL i; // eax
  const WCHAR *v5; // eax
  const WCHAR *v6; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-14h]
  LPCWSTR pszStr2; // [esp+8h] [ebp-Ch]
  const WCHAR **v10; // [esp+Ch] [ebp-8h]
  int v11; // [esp+10h] [ebp-4h]

  v10 = (const WCHAR **)&off_69819E80;
  v11 = 0;
  v3 = (WCHAR *)SkipWhite(v8);
  pszStr2 = v3;
  for ( i = IsCharAlphaW(*v3); i; i = IsCharAlphaW(*v3) )
    v3 = CharNextW(v3);
  *(_DWORD *)a1 = -1;
  v5 = L"CreateGroup";
  if ( L"CreateGroup" )
  {
    v6 = pszStr2;
    while ( StrCmpNICW(v5, v6, v3 - pszStr2) )
    {
      ++v11;
      v6 = pszStr2;
      v10 += 2;
      v5 = *v10;
      if ( !*v10 )
        return v3;
    }
    *(_DWORD *)a1 = v11;
  }
  return v3;
}
