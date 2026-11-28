/*
 * XREFs of sub_1804DD5BC @ 0x1804DD5BC
 * Callers:
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804DD5BC(WCHAR *lpsz)
{
  WCHAR *i; // rdi
  WCHAR v3; // ax
  LPWSTR j; // rcx

  for ( i = lpsz; *i; i = CharNextW(i) )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, dword_1807073F8 != 0 ? 484 : 260) )
      *i = 95;
  }
  if ( !dword_1807073F8 )
  {
    v3 = *lpsz;
    for ( j = lpsz; v3; v3 = *j )
    {
      if ( v3 == 32 )
        *j = 95;
      j = CharNextW(j);
      if ( (__int64)(((char *)j - (char *)lpsz) & 0xFFFFFFFFFFFFFFFEuLL) >= 16 )
        break;
    }
    *j = 0;
  }
}
