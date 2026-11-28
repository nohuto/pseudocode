/*
 * XREFs of ?OlecmdidFromSfvidm@@YGKI@Z @ 0x69A427B2
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall OlecmdidFromSfvidm(void *this)
{
  int v1; // edx
  int v2; // eax

  v1 = 0;
  v2 = 0;
  while ( (void *)dword_6987B9C8[2 * v2] != this )
  {
    if ( (unsigned int)++v2 >= 5 )
      return v1;
  }
  return dword_6987B9CC[2 * v2];
}
