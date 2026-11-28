/*
 * XREFs of sub_180501AB0 @ 0x180501AB0
 * Callers:
 *     sub_1804F61E0 @ 0x1804F61E0 (sub_1804F61E0.c)
 *     sub_1804F87D0 @ 0x1804F87D0 (sub_1804F87D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180501AB0(__int64 a1)
{
  int **v1; // rcx
  int v2; // eax
  unsigned int v3; // edx
  int *v4; // rcx

  v1 = *(int ***)(a1 + 16);
  v2 = 0;
  v3 = 1;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
      v2 = *v4;
    return (unsigned int)(v2 + 1);
  }
  return v3;
}
