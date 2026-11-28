/*
 * XREFs of sub_1802D5904 @ 0x1802D5904
 * Callers:
 *     sub_1802D3B64 @ 0x1802D3B64 (sub_1802D3B64.c)
 *     sub_1802D3C24 @ 0x1802D3C24 (sub_1802D3C24.c)
 * Callees:
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1802D5904(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180056A58((void **)(a1 + 8), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 99, (int)"shell\\shell32\\drvx.cpp", v2);
  return v3;
}
