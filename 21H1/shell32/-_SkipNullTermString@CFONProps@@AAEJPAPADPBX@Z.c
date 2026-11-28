/*
 * XREFs of ?_SkipNullTermString@CFONProps@@AAEJPAPADPBX@Z @ 0x69BBD030
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFONProps::_SkipNullTermString(CFONProps *this, char **a2, char *a3)
{
  char *v3; // ecx
  char *v4; // eax

  v3 = *a2;
  if ( *a2 >= a3 )
    return -2147467259;
  v4 = *a2;
  do
  {
    if ( !*v3 )
      break;
    v4 = ++v3;
    *a2 = v3;
  }
  while ( v3 < a3 );
  if ( v4 >= a3 || *v4 )
    return -2147467259;
  *a2 = v4 + 1;
  return 0;
}
