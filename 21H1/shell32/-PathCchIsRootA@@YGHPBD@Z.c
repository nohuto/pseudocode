/*
 * XREFs of ?PathCchIsRootA@@YGHPBD@Z @ 0x69A5F98D
 * Callers:
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5FA14 (-PathCchRemoveBackslashExA@@YGJPADIPAPADPAI@Z.c)
 * Callees:
 *     ?PathIsUNCExA@@YGHPBDPAPBD@Z @ 0x69A5FBDE (-PathIsUNCExA@@YGHPBDPAPBD@Z.c)
 */

int __thiscall PathCchIsRootA(BYTE *this)
{
  LPSTR v2; // eax
  int v3; // esi
  const char *v5; // [esp+0h] [ebp-8h]
  const char **lpsz; // [esp+4h] [ebp-4h]
  LPCSTR lpsza; // [esp+4h] [ebp-4h]

  if ( this && *this )
  {
    if ( !IsDBCSLeadByte(*this) && __o_isalpha(*this) && this[1] == 58 && this[2] == 92 && !this[3]
      || *this == 92 && !this[1] )
    {
      return 1;
    }
    if ( PathIsUNCExA(v5, lpsz) )
    {
      v2 = (LPSTR)lpsza;
      v3 = 0;
      while ( *v2 )
      {
        if ( *v2 == 92 && (++v3 > 1 || !v2[1]) )
          return 0;
        v2 = CharNextA(v2);
      }
      return 1;
    }
  }
  return 0;
}
