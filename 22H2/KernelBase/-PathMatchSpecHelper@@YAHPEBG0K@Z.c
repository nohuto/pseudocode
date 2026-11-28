/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180074FC0
 * Callers:
 *     PathMatchSpecW @ 0x180074FB0 (PathMatchSpecW.c)
 *     PathMatchSpecExW @ 0x1800F9DF0 (PathMatchSpecExW.c)
 * Callees:
 *     StrChrW @ 0x18001F6D0 (StrChrW.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     StrDupW @ 0x180032150 (StrDupW.c)
 *     PathMatchSingleSpec @ 0x180075070 (PathMatchSingleSpec.c)
 */

__int64 __fastcall PathMatchSpecHelper(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PWSTR v6; // rax
  PWSTR v7; // rsi
  const WCHAR *i; // rbp
  PWSTR v9; // rax
  PWSTR v10; // rdi

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupW(a2);
      v7 = v6;
      if ( v6 )
      {
        for ( i = v6; ; i = v10 + 1 )
        {
          v9 = StrChrW(i, 0x3Bu);
          v10 = v9;
          if ( v9 )
            *v9 = 0;
          if ( (unsigned int)PathMatchSingleSpec(a1, i, a3) )
            break;
          if ( !v10 )
            goto LABEL_10;
        }
        v3 = 1;
LABEL_10:
        LocalFree(v7);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
