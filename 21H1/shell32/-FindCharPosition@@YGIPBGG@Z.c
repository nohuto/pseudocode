/*
 * XREFs of ?FindCharPosition@@YGIPBGG@Z @ 0x69D042BE
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall FindCharPosition(__int16 *this)
{
  __int16 *v1; // edx
  unsigned int result; // eax
  __int16 v3; // cx
  __int16 v4; // si

  v1 = this;
  result = 0;
  v3 = *this;
  if ( v3 )
  {
    v4 = v3;
    do
    {
      if ( v4 == 9 )
        break;
      ++v1;
      ++result;
      v4 = *v1;
    }
    while ( *v1 );
  }
  return result;
}
