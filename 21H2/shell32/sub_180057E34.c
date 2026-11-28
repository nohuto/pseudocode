/*
 * XREFs of sub_180057E34 @ 0x180057E34
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_18031054B @ 0x18031054B (sub_18031054B.c)
 *     sub_18031237F @ 0x18031237F (sub_18031237F.c)
 *     unknown_libname_369 @ 0x180343C3A (unknown_libname_369.c)
 *     sub_180369B56 @ 0x180369B56 (sub_180369B56.c)
 *     sub_180373548 @ 0x180373548 (sub_180373548.c)
 *     sub_1803B14BA @ 0x1803B14BA (sub_1803B14BA.c)
 *     sub_18040A1E4 @ 0x18040A1E4 (sub_18040A1E4.c)
 *     sub_18046A149 @ 0x18046A149 (sub_18046A149.c)
 *     sub_1804A92D4 @ 0x1804A92D4 (sub_1804A92D4.c)
 *     sub_1804A92EC @ 0x1804A92EC (sub_1804A92EC.c)
 *     sub_1804A944F @ 0x1804A944F (sub_1804A944F.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F747E @ 0x1804F747E (sub_1804F747E.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180057E34(void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
