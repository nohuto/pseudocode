/*
 * XREFs of sub_18024E0EC @ 0x18024E0EC
 * Callers:
 *     sub_18024DFA4 @ 0x18024DFA4 (sub_18024DFA4.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_18024E0EC(LPCWSTR pszPath)
{
  LPCWSTR v2; // rbx
  int IsValidCharW; // edx
  __int64 v4; // rcx
  bool v5; // zf
  const WCHAR *v6; // rax

  v2 = 0LL;
  IsValidCharW = 1;
  do
  {
    v4 = *pszPath;
    if ( !(_WORD)v4 )
      break;
    switch ( (_WORD)v4 )
    {
      case ' ':
        if ( !v2 )
          v2 = pszPath;
        break;
      case '"':
      case '%':
        IsValidCharW = 0;
        break;
      case '\\':
        v5 = !PathIsUNCW(pszPath);
        v6 = 0LL;
        IsValidCharW = v5;
        if ( !v5 )
          v6 = v2;
        v2 = v6;
        break;
      default:
        IsValidCharW = PathIsValidCharW(v4, 484LL);
        break;
    }
    ++pszPath;
  }
  while ( IsValidCharW );
  if ( !v2 )
    return (unsigned __int64)pszPath & -(__int64)(IsValidCharW != 0);
  while ( *v2 == 32 )
    ++v2;
  return (unsigned __int64)v2;
}
