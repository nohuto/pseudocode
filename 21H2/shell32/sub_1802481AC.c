/*
 * XREFs of sub_1802481AC @ 0x1802481AC
 * Callers:
 *     sub_180162ABE @ 0x180162ABE (sub_180162ABE.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1802481AC(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    sub_18011498C(v1);
}
