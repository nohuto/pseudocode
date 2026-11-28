/*
 * XREFs of sub_1804E80BC @ 0x1804E80BC
 * Callers:
 *     sub_1804E6960 @ 0x1804E6960 (sub_1804E6960.c)
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1804E809C @ 0x1804E809C (sub_1804E809C.c)
 *     sub_1804E80EC @ 0x1804E80EC (sub_1804E80EC.c)
 */

bool __fastcall sub_1804E80BC(__int64 *a1)
{
  char v1; // al
  __int64 v2; // r8
  char v3; // dl

  v1 = sub_1804E809C(a1);
  v3 = 0;
  if ( v1 )
    return (unsigned __int8)sub_1804E80EC(v2) != 0;
  return v3;
}
