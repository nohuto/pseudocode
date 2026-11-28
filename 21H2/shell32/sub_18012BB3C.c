/*
 * XREFs of sub_18012BB3C @ 0x18012BB3C
 * Callers:
 *     sub_18012C2BC @ 0x18012C2BC (sub_18012C2BC.c)
 *     sub_18014ED94 @ 0x18014ED94 (sub_18014ED94.c)
 *     sub_18014EDC4 @ 0x18014EDC4 (sub_18014EDC4.c)
 * Callees:
 *     sub_180128C84 @ 0x180128C84 (sub_180128C84.c)
 */

char __fastcall sub_18012BB3C(char *a1, unsigned __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v5; // r8
  int v7; // ecx
  unsigned __int64 v8; // r11

  v5 = a4;
  if ( a4 >= a2 )
    v5 = a2;
  v7 = sub_180128C84(a1, a3, v5);
  if ( v7 )
    return v7;
  if ( a2 >= v8 )
    return a2 > v8;
  return -1;
}
