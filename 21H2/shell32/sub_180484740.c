/*
 * XREFs of sub_180484740 @ 0x180484740
 * Callers:
 *     sub_180161F6C @ 0x180161F6C (sub_180161F6C.c)
 *     sub_1804A1902 @ 0x1804A1902 (sub_1804A1902.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180484740(HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
