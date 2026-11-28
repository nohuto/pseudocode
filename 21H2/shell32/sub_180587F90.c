/*
 * XREFs of sub_180587F90 @ 0x180587F90
 * Callers:
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 *     sub_180588C2C @ 0x180588C2C (sub_180588C2C.c)
 * Callees:
 *     LocalFree @ 0x1801157AB (LocalFree.c)
 */

HLOCAL __fastcall sub_180587F90(_DWORD **a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi
  HLOCAL result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < v1[261]; ++i )
      LocalFree(*(HLOCAL *)&v1[16 * (unsigned __int64)i + 266]);
    result = LocalFree(v1);
    *a1 = 0LL;
  }
  return result;
}
