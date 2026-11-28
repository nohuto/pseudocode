/*
 * XREFs of sub_180248160 @ 0x180248160
 * Callers:
 *     sub_180249042 @ 0x180249042 (sub_180249042.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180248160(OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
