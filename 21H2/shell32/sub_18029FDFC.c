/*
 * XREFs of sub_18029FDFC @ 0x18029FDFC
 * Callers:
 *     sub_180067F78 @ 0x180067F78 (sub_180067F78.c)
 *     sub_180585748 @ 0x180585748 (sub_180585748.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall sub_18029FDFC(const wchar_t *a1)
{
  const wchar_t *v1; // rbx
  wchar_t *v2; // rax

  v1 = a1;
  v2 = wcsrchr(a1, 0x5Cu);
  if ( v2 )
    return v2 + 1;
  return (wchar_t *)v1;
}
