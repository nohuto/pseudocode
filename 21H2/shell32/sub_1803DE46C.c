/*
 * XREFs of sub_1803DE46C @ 0x1803DE46C
 * Callers:
 *     sub_1803DF6E0 @ 0x1803DF6E0 (sub_1803DF6E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DE46C(unsigned int a1, unsigned int *a2)
{
  int v2; // r8d
  int *v3; // r10
  unsigned int v4; // r9d

  v2 = -1;
  v3 = &dword_180705F30;
  *a2 = -1;
  v4 = 0;
  while ( v2 < 0 )
  {
    if ( (float)(7.0 / (float)*(&qword_180700DD8 + 1)) >= (float)((float)(int)abs32(a1 - *v3) / 160.0) )
    {
      v2 = *v3;
      *a2 = v4;
    }
    ++v4;
    ++v3;
    if ( v4 >= 8 )
    {
      if ( v2 < 0 )
        return a1;
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
