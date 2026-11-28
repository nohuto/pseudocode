/*
 * XREFs of sub_1804E809C @ 0x1804E809C
 * Callers:
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 *     sub_1804E80BC @ 0x1804E80BC (sub_1804E80BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804E809C(__int64 *a1)
{
  __int64 v1; // rdx
  char v2; // cl

  v1 = *a1;
  v2 = 0;
  if ( !v1 || *(_QWORD *)(v1 + 8) >= *(_QWORD *)(v1 + 16) )
    return 1;
  return v2;
}
