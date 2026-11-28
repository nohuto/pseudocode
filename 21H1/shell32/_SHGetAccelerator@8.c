/*
 * XREFs of _SHGetAccelerator@8 @ 0x69CB8645
 * Callers:
 *     ?get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE2B0 (-get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

WCHAR __thiscall SHGetAccelerator(PCWSTR pszStart)
{
  const WCHAR *v1; // eax
  WCHAR v2; // si
  const WCHAR *v3; // eax

  v1 = pszStart;
  v2 = -1;
  do
  {
    v3 = StrChrW(v1, 0x26u);
    if ( !v3 )
      break;
    v1 = CharNextW(v3);
    if ( *v1 == 38 )
      v1 = CharNextW(v1);
    else
      v2 = *v1;
  }
  while ( v1 && v2 == 0xFFFF );
  if ( v2 == 0xFFFF )
    return *pszStart;
  return v2;
}
