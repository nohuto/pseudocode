/*
 * XREFs of sub_18058680C @ 0x18058680C
 * Callers:
 *     sub_180586848 @ 0x180586848 (sub_180586848.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

bool __fastcall sub_18058680C(unsigned int *a1, unsigned int *a2)
{
  char v3; // bl
  unsigned int v4; // edx

  v3 = 0;
  v4 = a1[1];
  if ( v4 == a2[1] )
    return memcmp((const void *)(*((_QWORD *)a2 + 1) + *a2), (const void *)(*((_QWORD *)a1 + 1) + *a1), v4) == 0;
  return v3;
}
