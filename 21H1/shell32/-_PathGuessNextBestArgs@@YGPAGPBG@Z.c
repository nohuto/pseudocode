/*
 * XREFs of ?_PathGuessNextBestArgs@@YGPAGPBG@Z @ 0x69A7269D
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z @ 0x69A72608 (-_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _PathGuessNextBestArgs(const WCHAR *a1)
{
  const WCHAR *v1; // esi
  int IsValidCharW; // edx
  int v4; // ecx

  v1 = 0;
  IsValidCharW = 1;
  do
  {
    v4 = *a1;
    if ( !(_WORD)v4 )
      break;
    switch ( v4 )
    {
      case ' ':
        if ( !v1 )
          v1 = a1;
        break;
      case '"':
      case '%':
        IsValidCharW = 0;
        break;
      case '\\':
        IsValidCharW = ((unsigned __int64)-(__int64)PathIsUNCW(a1) >> 32) + 1;
        v1 = IsValidCharW == 0 ? v1 : 0;
        break;
      default:
        IsValidCharW = PathIsValidCharW(v4, 484);
        break;
    }
    ++a1;
  }
  while ( IsValidCharW );
  if ( !v1 )
    return IsValidCharW != 0 ? (unsigned __int16 *)a1 : 0;
  while ( *v1 == 32 )
    ++v1;
  return (unsigned __int16 *)v1;
}
