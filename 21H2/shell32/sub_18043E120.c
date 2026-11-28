/*
 * XREFs of sub_18043E120 @ 0x18043E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077A84 @ 0x180077A84 (sub_180077A84.c)
 *     sub_180077C2C @ 0x180077C2C (sub_180077C2C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_18043E120(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 368;
  v2 = sub_180077A84(a1 - 368);
  if ( v2 < 0 )
    sub_180121B74((int)retaddr, 1567, (int)"shell\\shell32\\propertreehost.cpp", v2);
  sub_180077C2C(v1);
  return 0LL;
}
