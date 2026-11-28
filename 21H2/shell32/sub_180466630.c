/*
 * XREFs of sub_180466630 @ 0x180466630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180467FDC @ 0x180467FDC (sub_180467FDC.c)
 */

__int64 sub_180466630()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_180467FDC();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_1800D1940(
    (int)retaddr,
    1015,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    v0);
  return v1;
}
