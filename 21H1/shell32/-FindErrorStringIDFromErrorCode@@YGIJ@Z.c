/*
 * XREFs of ?FindErrorStringIDFromErrorCode@@YGIJ@Z @ 0x69A29961
 * Callers:
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall FindErrorStringIDFromErrorCode(void *this)
{
  int v1; // edx
  int v2; // eax

  v1 = 0;
  v2 = 0;
  while ( (void *)dword_6987A788[2 * v2] != this )
  {
    if ( (unsigned int)++v2 >= 0xB )
      return v1;
  }
  return dword_6987A78C[2 * v2];
}
