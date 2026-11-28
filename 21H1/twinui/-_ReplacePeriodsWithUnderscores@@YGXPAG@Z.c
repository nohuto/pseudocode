/*
 * XREFs of ?_ReplacePeriodsWithUnderscores@@YGXPAG@Z @ 0x10305F27
 * Callers:
 *     ?GetCacheLocationForImage@@YGJPBGPAGI@Z @ 0x10303F60 (-GetCacheLocationForImage@@YGJPBGPAGI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall _ReplacePeriodsWithUnderscores(_WORD *this)
{
  _WORD *v1; // esi
  int v2; // ecx

  v1 = this;
  if ( *this )
  {
    v2 = (unsigned __int16)*this;
    do
    {
      if ( !PathIsValidCharW(v2, 504) )
        *v1 = 95;
      v2 = (unsigned __int16)*++v1;
    }
    while ( (_WORD)v2 );
  }
}
