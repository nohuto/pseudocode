/*
 * XREFs of sub_1804E80EC @ 0x1804E80EC
 * Callers:
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 *     sub_1804E80BC @ 0x1804E80BC (sub_1804E80BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804E80EC(__int64 a1)
{
  _WORD **v1; // rax
  char v2; // cl

  v1 = *(_WORD ***)(a1 + 8);
  v2 = 0;
  if ( !v1 || !**v1 )
    return 1;
  return v2;
}
