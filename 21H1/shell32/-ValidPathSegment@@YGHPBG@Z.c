/*
 * XREFs of ?ValidPathSegment@@YGHPBG@Z @ 0x6995F7D1
 * Callers:
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 * Callees:
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 */

BOOL __thiscall ValidPathSegment(_WORD *this)
{
  _WORD *v1; // esi
  int v2; // ebx
  int v3; // edi
  int v4; // eax
  int IsValidCharW; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]

  v1 = this;
  v2 = 0;
  if ( *this && !PathIsDotOrDotDotW(v7) )
  {
    v2 = 1;
    v3 = 1;
    do
    {
      v4 = (unsigned __int16)*v1;
      if ( !(_WORD)v4 )
        break;
      IsValidCharW = PathIsValidCharW(v4, 484);
      v2 = IsValidCharW;
      if ( IsValidCharW && *v1 != 46 )
        v3 = 0;
      ++v1;
    }
    while ( IsValidCharW );
    if ( v2 )
      return v3 == 0;
  }
  return v2;
}
