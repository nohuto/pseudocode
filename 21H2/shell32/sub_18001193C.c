/*
 * XREFs of sub_18001193C @ 0x18001193C
 * Callers:
 *     sub_180011840 @ 0x180011840 (sub_180011840.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

char **__fastcall sub_18001193C(char **a1, SIZE_T a2)
{
  char *v4; // rax

  v4 = (char *)LocalAlloc(0, a2);
  *a1 = v4;
  if ( v4 && v4 != &v4[a2] )
    memset(v4, 0, a2);
  return a1;
}
