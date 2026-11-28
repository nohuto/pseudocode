/*
 * XREFs of ?SnapIconSize@@YGKK@Z @ 0x69C200E5
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z @ 0x69C1FB90 (-Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall SnapIconSize(unsigned int a1)
{
  int v1; // eax
  _DWORD v3[4]; // [esp+0h] [ebp-14h]

  v3[0] = 16;
  v1 = 0;
  v3[1] = 32;
  v3[2] = 48;
  v3[3] = 256;
  while ( a1 > v3[v1] )
  {
    if ( (unsigned int)++v1 >= 4 )
      return a1;
  }
  return v3[v1];
}
