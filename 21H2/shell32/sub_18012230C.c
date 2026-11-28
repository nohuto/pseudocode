/*
 * XREFs of sub_18012230C @ 0x18012230C
 * Callers:
 *     sub_180008D18 @ 0x180008D18 (sub_180008D18.c)
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 *     sub_18057A53C @ 0x18057A53C (sub_18057A53C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18012230C(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
