/*
 * XREFs of sub_180056FF8 @ 0x180056FF8
 * Callers:
 *     sub_180056B10 @ 0x180056B10 (sub_180056B10.c)
 *     sub_180056D90 @ 0x180056D90 (sub_180056D90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180056FF8(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
